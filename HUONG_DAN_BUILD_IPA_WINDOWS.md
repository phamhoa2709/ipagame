# Build IPA iPhone trên Windows, không cần Mac cá nhân

Project này là Unity iOS export, dùng Unity 2022.3.46f1.

Thông tin hiện tại:
- Xcode project: `Unity-iPhone.xcodeproj`
- Scheme: `Unity-iPhone`
- Tên app hiện tại: `fake`
- Bundle ID hiện tại: `com.fake.fake`
- iOS deployment target chính: iOS 12.0
- Kiến trúc thiết bị: arm64

## 1. Lưu ý file lớn

`Libraries/libiPhone-lib.a` khoảng 195 MB nên không thể push bằng Git thường lên GitHub.
Project đã có `.gitattributes` để đưa các file `Libraries/*.a` vào Git LFS.

Trên Windows, cài Git for Windows và Git LFS. Sau đó mở PowerShell/Terminal tại thư mục project:

```powershell
git lfs install
git init
git lfs track "Libraries/*.a"
git add .
git commit -m "Add iOS project"
git branch -M main
git remote add origin https://github.com/TEN_GITHUB/TEN_REPO.git
git push -u origin main
```

Thay `TEN_GITHUB` và `TEN_REPO` bằng repository của bạn.

Nếu repo đã được tạo Git trước đó nhưng file lớn từng được add bằng Git thường, cần bỏ file khỏi index rồi add lại bằng LFS:

```powershell
git rm --cached Libraries/libiPhone-lib.a Libraries/libil2cpp.a Libraries/baselib.a
git add .gitattributes Libraries/libiPhone-lib.a Libraries/libil2cpp.a Libraries/baselib.a
git commit -m "Move Unity libraries to Git LFS"
git push
```

## 2. Build IPA trên GitHub

Sau khi push project:

1. Mở repository trên GitHub.
2. Chọn tab **Actions**.
3. Chọn workflow **Build iOS Unsigned IPA**.
4. Chọn **Run workflow**.
5. Khi workflow hoàn tất, mở lần chạy vừa xong.
6. Ở phần **Artifacts**, tải `iOS-unsigned-IPA`.
7. Giải nén artifact để lấy file `fake-unsigned.ipa` (tên có thể thay đổi nếu bạn đổi tên app).

Workflow build trên máy macOS của GitHub. Bạn không cần sở hữu hoặc điều khiển máy Mac riêng.

## 3. Cài IPA vào iPhone từ Windows

Dùng Sideloadly trên Windows:

1. Cài Sideloadly.
2. Cài bản iTunes/iCloud phù hợp theo hướng dẫn của Sideloadly nếu máy chưa nhận iPhone.
3. Cắm iPhone vào Windows và bấm **Trust** trên iPhone.
4. Kéo file `.ipa` vào Sideloadly.
5. Nhập Apple ID dùng để ký app.
6. Chọn iPhone và bấm **Start**.
7. Nếu iPhone yêu cầu, bật Developer Mode và tin cậy profile nhà phát triển.

Với Apple ID miễn phí, app được ký thường có hạn 7 ngày và cần refresh/ký lại định kỳ. Sideloadly có tính năng tự refresh nếu máy Windows và iPhone được cấu hình phù hợp.

## 4. Không cần đưa Apple ID lên GitHub

Workflow trong project cố ý build với `CODE_SIGNING_ALLOWED=NO`. Vì vậy GitHub chỉ tạo app/IPA chưa ký. Việc ký diễn ra trên Windows khi bạn sideload bằng Apple ID. Không cần tạo GitHub Secret chứa mật khẩu Apple ID.

## 5. Nếu workflow lỗi

Mở lần chạy trong tab **Actions**, vào bước màu đỏ và copy toàn bộ phần lỗi. Lỗi quan trọng nhất thường nằm trong bước:

- `Build for physical iPhone without signing`
- hoặc `Package unsigned IPA`

Giữ nguyên log lỗi để xác định chính xác file/thư viện nào chưa tương thích với Xcode trên runner.
