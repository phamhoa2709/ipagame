#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1Invoker;
template <typename T1>
struct InterfaceActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InvokerActionInvoker1;
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1, T2* p2)
	{
		void* params[2] = { &p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};
template <typename R, typename T1>
struct InvokerFuncInvoker1;
template <typename R, typename T1>
struct InvokerFuncInvoker1<R, T1*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		R ret;
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4;
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2, T3, T4*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3 p3, T4* p4)
	{
		R ret;
		void* params[4] = { p1, &p2, &p3, p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2*, T3, T4>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3 p3, T4 p4)
	{
		R ret;
		void* params[4] = { p1, p2, &p3, &p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerFuncInvoker5;
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerFuncInvoker5<R, T1*, T2, T3, T4*, T5*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3 p3, T4* p4, T5* p5)
	{
		R ret;
		void* params[5] = { p1, &p2, &p3, p4, p5 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

struct Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A;
struct Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5;
struct Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81;
struct Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2;
struct Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99;
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB;
struct Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6;
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727;
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE;
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB;
struct Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D;
struct Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B;
struct Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65;
struct Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7;
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49;
struct ICollection_1_tD577E5FD017CC2E27D5B1FEF2DA142414DEA8CED;
struct ICollection_1_t57A2B691F94EDD557202F67781C92613706D4AC6;
struct ICollection_1_t77739521790EB7E3F514D44638D90AB775EDE8ED;
struct ICollection_1_tEF23B8A78E9122DAA952DB1517D31EB7EC90563B;
struct ICollection_1_tB388ED908E2D241F56264CA971F25D9ADC1ADEC3;
struct IComparer_1_t76B18C44D8838F955CF8C0F53336D6C7006E0B53;
struct IComparer_1_t3CED4F974B7E3480A90B0053B3125E9CD84CCA71;
struct IComparer_1_t907B6C23B64794BADB9F24CF5D605493FF68A41D;
struct IComparer_1_tFDB0B934337DF4DC2367C1B24FB3247B40F049E1;
struct IComparer_1_tCA720E7837F12C38065A4AB632B5FAAD19EC30AA;
struct IEnumerable_1_t352FDDEA001ABE8E1D67849D2E2F3D1D75B03D41;
struct IEnumerable_1_t343987F7052204E3D53934279F78FF1BB9C2EC04;
struct IEnumerable_1_t6C47A8FE62321E6AD75C312B8549AFD2B13F0591;
struct IEnumerable_1_t5C1E5CDFEA99062D152E83B174072FEDB9763788;
struct IEnumerable_1_t29E7244AE33B71FA0981E50D5BC73B7938F35C66;
struct IEnumerator_1_t736E9F8BD2FD38A5E9EA2E8A510AFED788D05010;
struct IEnumerator_1_t891FC3C77F73214A2CF91F26F8949342B98E00B6;
struct IEnumerator_1_tC0C08C9659581E6A592DEEC8CEE4A412A400B773;
struct IEnumerator_1_tD1458B7D83AB52223A503862617A8A15E008EE1E;
struct IEnumerator_1_t75CB2681E18F7F2791528FA2CA60361FDB5DA08D;
struct Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD;
struct Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7;
struct Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95;
struct Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B;
struct Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107;
struct zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E;
struct zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657;
struct zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1;
struct zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030;
struct zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6;
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3;
struct MethodInfo_t;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct zu_tD4C8B303176CF1DA8057A82C5A98AE8DE370ACF8;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral07624473F417C06C74D59C64840A1532FCE2C626;
IL2CPP_EXTERN_C String_t* _stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750;
IL2CPP_EXTERN_C String_t* _stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6;
IL2CPP_EXTERN_C String_t* _stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1;
IL2CPP_EXTERN_C String_t* _stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF;
IL2CPP_EXTERN_C String_t* _stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25;
IL2CPP_EXTERN_C String_t* _stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE;
IL2CPP_EXTERN_C String_t* _stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5;
IL2CPP_EXTERN_C String_t* _stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7;
IL2CPP_EXTERN_C String_t* _stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C;
IL2CPP_EXTERN_C String_t* _stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6;
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB  : public RuntimeObject
{
};
struct Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6  : public RuntimeObject
{
};
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727  : public RuntimeObject
{
};
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE  : public RuntimeObject
{
};
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB  : public RuntimeObject
{
};
struct zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E  : public RuntimeObject
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___bbwn;
	int32_t ___bbwo;
	int32_t ___version;
};
struct zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657  : public RuntimeObject
{
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___bbwn;
	int32_t ___bbwo;
	int32_t ___version;
};
struct zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1  : public RuntimeObject
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___bbwn;
	int32_t ___bbwo;
	int32_t ___version;
};
struct zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030  : public RuntimeObject
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___bbwn;
	int32_t ___bbwo;
	int32_t ___version;
};
struct zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___bbwn;
	int32_t ___bbwo;
	int32_t ___version;
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 
{
	zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* ___bbwl;
	int32_t ___next;
	int32_t ___bbwm;
	float ___current;
};
typedef Il2CppFullySharedGenericStruct Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E;
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
};
struct SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 
{
	zu_tD4C8B303176CF1DA8057A82C5A98AE8DE370ACF8* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	bool ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	bool ___hasClipping;
	bool ___hasPMAAdditiveSlot;
};
struct SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_marshaled_pinvoke
{
	zu_tD4C8B303176CF1DA8057A82C5A98AE8DE370ACF8* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	int32_t ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	int32_t ___hasClipping;
	int32_t ___hasPMAAdditiveSlot;
};
struct SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_marshaled_com
{
	zu_tD4C8B303176CF1DA8057A82C5A98AE8DE370ACF8* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	int32_t ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	int32_t ___hasClipping;
	int32_t ___hasPMAAdditiveSlot;
};
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 
{
	float ___x;
	float ___y;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 
{
	float ___x;
	float ___y;
	float ___z;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 
{
	zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* ___bbwl;
	int32_t ___next;
	int32_t ___bbwm;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___current;
};
struct Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 
{
	zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* ___bbwl;
	int32_t ___next;
	int32_t ___bbwm;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___current;
};
struct Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 
{
	zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* ___bbwl;
	int32_t ___next;
	int32_t ___bbwm;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___current;
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A  : public MulticastDelegate_t
{
};
struct Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5  : public MulticastDelegate_t
{
};
struct Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81  : public MulticastDelegate_t
{
};
struct Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2  : public MulticastDelegate_t
{
};
struct Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99  : public MulticastDelegate_t
{
};
struct Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D  : public MulticastDelegate_t
{
};
struct Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B  : public MulticastDelegate_t
{
};
struct Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65  : public MulticastDelegate_t
{
};
struct Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7  : public MulticastDelegate_t
{
};
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49  : public MulticastDelegate_t
{
};
struct Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD  : public MulticastDelegate_t
{
};
struct Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7  : public MulticastDelegate_t
{
};
struct Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95  : public MulticastDelegate_t
{
};
struct Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B  : public MulticastDelegate_t
{
};
struct Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107  : public MulticastDelegate_t
{
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	RuntimeObject* ____actualValue;
};
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB_StaticFields
{
	Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* ___defaultComparer;
};
struct Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6_StaticFields
{
	Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6* ___defaultComparer;
};
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727_StaticFields
{
	Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* ___defaultComparer;
};
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE_StaticFields
{
	Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* ___defaultComparer;
};
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB_StaticFields
{
	Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* ___defaultComparer;
};
struct zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E_StaticFields
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___bbwq;
};
struct zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657_StaticFields
{
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___bbwq;
};
struct zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1_StaticFields
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___bbwq;
};
struct zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030_StaticFields
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___bbwq;
};
struct zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E_StaticFields
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___bbwq;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_StaticFields
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___zeroVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___oneVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___upVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___downVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___leftVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___rightVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___positiveInfinityVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___negativeInfinityVector;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___zeroVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___oneVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___upVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___downVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___leftVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___rightVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___forwardVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___backVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___positiveInfinityVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___negativeInfinityVector;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C  : public RuntimeArray
{
	ALIGN_FIELD (8) float m_Items[1];

	inline float GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline float* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, float value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline float GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline float* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, float value)
	{
		m_Items[index] = value;
	}
};
struct SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6  : public RuntimeArray
{
	ALIGN_FIELD (8) SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 m_Items[1];

	inline SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___skeleton), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___material), (void*)NULL);
		#endif
	}
	inline SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___skeleton), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___material), (void*)NULL);
		#endif
	}
};
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA  : public RuntimeArray
{
	ALIGN_FIELD (8) Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 m_Items[1];

	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 value)
	{
		m_Items[index] = value;
	}
};
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C  : public RuntimeArray
{
	ALIGN_FIELD (8) Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 m_Items[1];

	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 value)
	{
		m_Items[index] = value;
	}
};
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m6E1150BDAE02F7633F7D4195EC0D9F6C00A9FED5_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1_gshared (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_khv_mC94B494245BA06BDA70CED5B66CD65E7A4FF5E54_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mD5055CD253F75B14A23C28CAAC9C3DF1F4E5CA67_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m65AB58B62F5D88D871F956322ECE6CCA65EC0EE1_gshared (Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28* __this, zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mC36FDE747C88066636258DDEBB2AD5B2A69E242D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_mD088731535FB8584A6E5E2EDA1538F81FD7F373C_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_m0758667FE0585E481C1498607152647F81D24B2D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_m3AFC29BC6DD72EB891224D2528CFB4AD8CA31DE5_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_m04CA17D1E7F717DA23B1AA607FEBC0E9F57D124E_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_mDD71B09A33B46D34C290A8AFCCE026AFC136A684_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m354A4668F4FA47D19274F2A1ADB5D0711CC49AE2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mE215906632AC08974085F19BC67A748056E467C6_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m39FF4E55B94422AB28DB40948ED6CEC1FAFB26BE_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mEFF17DD3A6A2887D3B6D342D935206E6E8C71188_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1_gshared (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_khv_m923533729C1B4AC0BA1DDA1342D767CF86BEDA4D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m97F2DB8A222FBC2125570B750F465C3F741A54B0_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_gshared_inline (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m7517F6775583037954D17CECC9360D4005C1E784_gshared_inline (Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_mE343E271971681CC6186A7E366495CCD0AB565FD_gshared (Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8* __this, zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m95F28AA9A947C6A64429067BAA3314A578EF6E00_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_m2418C79BCED87A8B9CD3D8F9766A6D079ABD4A23_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_mD8304F5D78F8910A4CC536404E491C388C06E009_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_mB100A6DACE14FAC319DA3DD1A41BDE3074D0D052_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_mDED696C433C521EBDAF039EF170E307AEFDF672B_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m7541F99919F42B4376FAC33074BC47A086BF2A74_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mD6D976118D869CC1B1AA86B6693B0320CDE84D73_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6* Comparer_1_get_Default_m0DA2D5C389027C6DCB9937A8DDA14139E630C544_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mAE28F6917603C9E671571F9372B32EEAACD5856C_gshared (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m856E01DC5B25C3C188E68AE8F35BA02E90232A6A_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD_gshared (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_khv_m1C12DF2DE6CDE0F704DC5E25EF44809FB4127929_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m3C6EAEBCE80BDFF30F691A320092B9E40222AF97_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m66039E7327A0428297485ADD8D6D08703C535BDD_gshared (Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423* __this, zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m7CCC452D4BDE8C99FED0180DFEC8B160AD86D307_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_mF1B270AA60D250ACBB0E734978A84A50085A9285_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_m4112D0CE75FBA6382C997C2E5C5378E1B394DAA0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_m06B95531FC68B2B28D692EEA9298E30B345D5E54_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_m6AC704539BD2EA3BC821C2FD6CFD1D9DA597DAA0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m25BBA9D67208E951081798F6088E6924361725D8_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m22938FE5B90CF28EEE6FACE8576D5B846A4A4F3C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB_gshared (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_khv_m6C5F047D0EDA035B29EBDC72E1BB968ADBB91263_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mE50D25611B37459C26DCCF901259F53490CB3282_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m7656C2D01AC6A365ACCE3569E6AAAE5012A1883A_gshared (Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5* __this, zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mE6C22F17E0DFF047C57C57FA469BCE2E93680B1F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_m6970D5101AF5D8C4716361CE0C74F369058F276B_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_mDF21354A024BAF09DF67287A110CECF0362BE75F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_mD3970AD5CCCD6E8EAA9B89DBE54CE3A14CBE6836_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_mB64AABB238963399F434DE53BF375ED13BBEE66C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m5D5E0C4A1B148C3E2C4645DDAD49D977E7F74D88_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m4E570313E391350EFE0BA1E5A3067DBB229A33AA_gshared (Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E* __this, zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* ___0_l, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
inline void zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, RuntimeObject*, const RuntimeMethod*))zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C_gshared)(__this, ___0_a, method);
}
inline void zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, RuntimeObject*, const RuntimeMethod*))zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605_gshared)(__this, ___0_a, method);
}
inline void zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, RuntimeObject*, const RuntimeMethod*))zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F_gshared)(__this, ___0_a, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
inline void zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, const RuntimeMethod*))zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kji_m6E1150BDAE02F7633F7D4195EC0D9F6C00A9FED5 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, const RuntimeMethod*))zg_1_kji_m6E1150BDAE02F7633F7D4195EC0D9F6C00A9FED5_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
inline void zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, const RuntimeMethod*))zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**, int32_t, const RuntimeMethod*))Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04_gshared)(___0_array, ___1_newSize, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, float, const RuntimeMethod*))zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC_gshared)(__this, ___0_a, method);
}
inline void zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, const RuntimeMethod*))zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, float, const RuntimeMethod*))Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, float, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, int32_t, const RuntimeMethod*))zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471_gshared)(__this, ___0_a, ___1_b, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
inline int32_t Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, float, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41 (RuntimeArray* ___0_sourceArray, int32_t ___1_sourceIndex, RuntimeArray* ___2_destinationArray, int32_t ___3_destinationIndex, int32_t ___4_length, const RuntimeMethod* method) ;
inline void zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1 (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1_gshared)(___0_a, method);
}
inline int32_t zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, int32_t, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
inline zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_khv_mC94B494245BA06BDA70CED5B66CD65E7A4FF5E54 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method)
{
	return ((  zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))zg_1_khv_mC94B494245BA06BDA70CED5B66CD65E7A4FF5E54_gshared)(__this, ___0_a, method);
}
inline void zg_1__ctor_mD5055CD253F75B14A23C28CAAC9C3DF1F4E5CA67 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, const RuntimeMethod*))zg_1__ctor_mD5055CD253F75B14A23C28CAAC9C3DF1F4E5CA67_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, float, const RuntimeMethod*))Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline)(__this, ___0_obj, method);
}
inline void zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, const RuntimeMethod*))zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, int32_t, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A*, float, const RuntimeMethod*))Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m65AB58B62F5D88D871F956322ECE6CCA65EC0EE1 (Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28* __this, zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28*, zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, const RuntimeMethod*))Enumerator__ctor_m65AB58B62F5D88D871F956322ECE6CCA65EC0EE1_gshared)(__this, ___0_l, method);
}
inline void zg_1__ctor_mC36FDE747C88066636258DDEBB2AD5B2A69E242D (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, const RuntimeMethod*))zg_1__ctor_mC36FDE747C88066636258DDEBB2AD5B2A69E242D_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, int32_t, const RuntimeMethod*))zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kip_mD088731535FB8584A6E5E2EDA1538F81FD7F373C (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kip_mD088731535FB8584A6E5E2EDA1538F81FD7F373C_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kiq_m0758667FE0585E481C1498607152647F81D24B2D (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kiq_m0758667FE0585E481C1498607152647F81D24B2D_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kim_m3AFC29BC6DD72EB891224D2528CFB4AD8CA31DE5 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, float, const RuntimeMethod*))zg_1_kim_m3AFC29BC6DD72EB891224D2528CFB4AD8CA31DE5_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, float, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, RuntimeObject* ___1_actualValue, String_t* ___2_message, const RuntimeMethod* method) ;
inline int32_t zg_1_kih_m04CA17D1E7F717DA23B1AA607FEBC0E9F57D124E (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, float, const RuntimeMethod*))zg_1_kih_m04CA17D1E7F717DA23B1AA607FEBC0E9F57D124E_gshared)(__this, ___0_a, method);
}
inline void zg_1_kiw_mDD71B09A33B46D34C290A8AFCCE026AFC136A684 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, int32_t, const RuntimeMethod*))zg_1_kiw_mDD71B09A33B46D34C290A8AFCCE026AFC136A684_gshared)(__this, ___0_a, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4 (const RuntimeMethod* method)
{
	return ((  Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* (*) (const RuntimeMethod*))Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4_gshared)(method);
}
inline void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D*, const RuntimeMethod*))Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572_gshared)(___0_array, ___1_comparison, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900 (RuntimeArray* ___0_sourceArray, RuntimeArray* ___1_destinationArray, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, const RuntimeMethod* method) ;
inline Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3 (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 (*) (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*, const RuntimeMethod*))zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3_gshared)(__this, method);
}
inline void zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, RuntimeObject*, const RuntimeMethod*))zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D_gshared)(__this, ___0_a, method);
}
inline void zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, RuntimeObject*, const RuntimeMethod*))zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C_gshared)(__this, ___0_a, method);
}
inline void zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, RuntimeObject*, const RuntimeMethod*))zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC_gshared)(__this, ___0_a, method);
}
inline void zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, const RuntimeMethod*))zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kji_m354A4668F4FA47D19274F2A1ADB5D0711CC49AE2 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, const RuntimeMethod*))zg_1_kji_m354A4668F4FA47D19274F2A1ADB5D0711CC49AE2_gshared)(__this, method);
}
inline void zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, const RuntimeMethod*))zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mE215906632AC08974085F19BC67A748056E467C6 (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6**, int32_t, const RuntimeMethod*))Array_Resize_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mE215906632AC08974085F19BC67A748056E467C6_gshared)(___0_array, ___1_newSize, method);
}
inline void zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75_gshared)(__this, ___0_a, method);
}
inline void zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, const RuntimeMethod*))zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m39FF4E55B94422AB28DB40948ED6CEC1FAFB26BE (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, int32_t, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m39FF4E55B94422AB28DB40948ED6CEC1FAFB26BE_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mEFF17DD3A6A2887D3B6D342D935206E6E8C71188 (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, int32_t, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mEFF17DD3A6A2887D3B6D342D935206E6E8C71188_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, int32_t, const RuntimeMethod*))zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1 (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7*, const RuntimeMethod*))zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1_gshared)(___0_a, method);
}
inline int32_t zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, int32_t, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7*, const RuntimeMethod*))zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_khv_m923533729C1B4AC0BA1DDA1342D767CF86BEDA4D (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method)
{
	return ((  zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7*, const RuntimeMethod*))zg_1_khv_m923533729C1B4AC0BA1DDA1342D767CF86BEDA4D_gshared)(__this, ___0_a, method);
}
inline void zg_1__ctor_m97F2DB8A222FBC2125570B750F465C3F741A54B0 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, const RuntimeMethod*))zg_1__ctor_m97F2DB8A222FBC2125570B750F465C3F741A54B0_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_gshared_inline)(__this, ___0_obj, method);
}
inline void zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, const RuntimeMethod*))zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, int32_t, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7*, const RuntimeMethod*))zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m7517F6775583037954D17CECC9360D4005C1E784_inline (Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))Action_1_Invoke_m7517F6775583037954D17CECC9360D4005C1E784_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_mE343E271971681CC6186A7E366495CCD0AB565FD (Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8* __this, zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8*, zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, const RuntimeMethod*))Enumerator__ctor_mE343E271971681CC6186A7E366495CCD0AB565FD_gshared)(__this, ___0_l, method);
}
inline void zg_1__ctor_m95F28AA9A947C6A64429067BAA3314A578EF6E00 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, const RuntimeMethod*))zg_1__ctor_m95F28AA9A947C6A64429067BAA3314A578EF6E00_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, int32_t, const RuntimeMethod*))zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kip_m2418C79BCED87A8B9CD3D8F9766A6D079ABD4A23 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kip_m2418C79BCED87A8B9CD3D8F9766A6D079ABD4A23_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kiq_mD8304F5D78F8910A4CC536404E491C388C06E009 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kiq_mD8304F5D78F8910A4CC536404E491C388C06E009_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kim_mB100A6DACE14FAC319DA3DD1A41BDE3074D0D052 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))zg_1_kim_mB100A6DACE14FAC319DA3DD1A41BDE3074D0D052_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3 (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t zg_1_kih_mDED696C433C521EBDAF039EF170E307AEFDF672B (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*))zg_1_kih_mDED696C433C521EBDAF039EF170E307AEFDF672B_gshared)(__this, ___0_a, method);
}
inline void zg_1_kiw_m7541F99919F42B4376FAC33074BC47A086BF2A74 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, int32_t, const RuntimeMethod*))zg_1_kiw_m7541F99919F42B4376FAC33074BC47A086BF2A74_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mD6D976118D869CC1B1AA86B6693B0320CDE84D73 (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mD6D976118D869CC1B1AA86B6693B0320CDE84D73_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6* Comparer_1_get_Default_m0DA2D5C389027C6DCB9937A8DDA14139E630C544 (const RuntimeMethod* method)
{
	return ((  Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6* (*) (const RuntimeMethod*))Comparer_1_get_Default_m0DA2D5C389027C6DCB9937A8DDA14139E630C544_gshared)(method);
}
inline void Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343 (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mAE28F6917603C9E671571F9372B32EEAACD5856C (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_array, Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B*, const RuntimeMethod*))Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mAE28F6917603C9E671571F9372B32EEAACD5856C_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911 (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 (*) (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*, const RuntimeMethod*))zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911_gshared)(__this, method);
}
inline void zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, RuntimeObject*, const RuntimeMethod*))zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159_gshared)(__this, ___0_a, method);
}
inline void zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, RuntimeObject*, const RuntimeMethod*))zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30_gshared)(__this, ___0_a, method);
}
inline void zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, RuntimeObject*, const RuntimeMethod*))zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120_gshared)(__this, ___0_a, method);
}
inline void zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, const RuntimeMethod*))zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kji_m856E01DC5B25C3C188E68AE8F35BA02E90232A6A (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, const RuntimeMethod*))zg_1_kji_m856E01DC5B25C3C188E68AE8F35BA02E90232A6A_gshared)(__this, method);
}
inline void zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, const RuntimeMethod*))zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**, int32_t, const RuntimeMethod*))Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049_gshared)(___0_array, ___1_newSize, method);
}
inline void zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB_gshared)(__this, ___0_a, method);
}
inline void zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, const RuntimeMethod*))zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, int32_t, const RuntimeMethod*))zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD_gshared)(___0_a, method);
}
inline int32_t zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, int32_t, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_khv_m1C12DF2DE6CDE0F704DC5E25EF44809FB4127929 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method)
{
	return ((  zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))zg_1_khv_m1C12DF2DE6CDE0F704DC5E25EF44809FB4127929_gshared)(__this, ___0_a, method);
}
inline void zg_1__ctor_m3C6EAEBCE80BDFF30F691A320092B9E40222AF97 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, const RuntimeMethod*))zg_1__ctor_m3C6EAEBCE80BDFF30F691A320092B9E40222AF97_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline)(__this, ___0_obj, method);
}
inline void zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, const RuntimeMethod*))zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, int32_t, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m66039E7327A0428297485ADD8D6D08703C535BDD (Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423* __this, zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423*, zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, const RuntimeMethod*))Enumerator__ctor_m66039E7327A0428297485ADD8D6D08703C535BDD_gshared)(__this, ___0_l, method);
}
inline void zg_1__ctor_m7CCC452D4BDE8C99FED0180DFEC8B160AD86D307 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, const RuntimeMethod*))zg_1__ctor_m7CCC452D4BDE8C99FED0180DFEC8B160AD86D307_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, int32_t, const RuntimeMethod*))zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kip_mF1B270AA60D250ACBB0E734978A84A50085A9285 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kip_mF1B270AA60D250ACBB0E734978A84A50085A9285_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kiq_m4112D0CE75FBA6382C997C2E5C5378E1B394DAA0 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kiq_m4112D0CE75FBA6382C997C2E5C5378E1B394DAA0_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kim_m06B95531FC68B2B28D692EEA9298E30B345D5E54 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))zg_1_kim_m06B95531FC68B2B28D692EEA9298E30B345D5E54_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t zg_1_kih_m6AC704539BD2EA3BC821C2FD6CFD1D9DA597DAA0 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))zg_1_kih_m6AC704539BD2EA3BC821C2FD6CFD1D9DA597DAA0_gshared)(__this, ___0_a, method);
}
inline void zg_1_kiw_m25BBA9D67208E951081798F6088E6924361725D8 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, int32_t, const RuntimeMethod*))zg_1_kiw_m25BBA9D67208E951081798F6088E6924361725D8_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A (const RuntimeMethod* method)
{
	return ((  Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* (*) (const RuntimeMethod*))Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A_gshared)(method);
}
inline void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65*, const RuntimeMethod*))Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5 (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 (*) (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*, const RuntimeMethod*))zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5_gshared)(__this, method);
}
inline void zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, RuntimeObject*, const RuntimeMethod*))zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759_gshared)(__this, ___0_a, method);
}
inline void zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, RuntimeObject*, const RuntimeMethod*))zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9_gshared)(__this, ___0_a, method);
}
inline void zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, RuntimeObject*, const RuntimeMethod*))zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC_gshared)(__this, ___0_a, method);
}
inline void zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, const RuntimeMethod*))zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kji_m22938FE5B90CF28EEE6FACE8576D5B846A4A4F3C (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, const RuntimeMethod*))zg_1_kji_m22938FE5B90CF28EEE6FACE8576D5B846A4A4F3C_gshared)(__this, method);
}
inline void zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, const RuntimeMethod*))zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**, int32_t, const RuntimeMethod*))Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81_gshared)(___0_array, ___1_newSize, method);
}
inline void zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F_gshared)(__this, ___0_a, method);
}
inline void zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, const RuntimeMethod*))zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, int32_t, const RuntimeMethod*))zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB_gshared)(___0_a, method);
}
inline int32_t zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, int32_t, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_khv_m6C5F047D0EDA035B29EBDC72E1BB968ADBB91263 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method)
{
	return ((  zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))zg_1_khv_m6C5F047D0EDA035B29EBDC72E1BB968ADBB91263_gshared)(__this, ___0_a, method);
}
inline void zg_1__ctor_mE50D25611B37459C26DCCF901259F53490CB3282 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, const RuntimeMethod*))zg_1__ctor_mE50D25611B37459C26DCCF901259F53490CB3282_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline)(__this, ___0_obj, method);
}
inline void zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, const RuntimeMethod*))zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371_gshared)(__this, ___0_a, method);
}
inline int32_t zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, int32_t, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m7656C2D01AC6A365ACCE3569E6AAAE5012A1883A (Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5* __this, zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5*, zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, const RuntimeMethod*))Enumerator__ctor_m7656C2D01AC6A365ACCE3569E6AAAE5012A1883A_gshared)(__this, ___0_l, method);
}
inline void zg_1__ctor_mE6C22F17E0DFF047C57C57FA469BCE2E93680B1F (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, const RuntimeMethod*))zg_1__ctor_mE6C22F17E0DFF047C57C57FA469BCE2E93680B1F_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, int32_t, const RuntimeMethod*))zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kip_m6970D5101AF5D8C4716361CE0C74F369058F276B (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kip_m6970D5101AF5D8C4716361CE0C74F369058F276B_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kiq_mDF21354A024BAF09DF67287A110CECF0362BE75F (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, RuntimeObject*, const RuntimeMethod*))zg_1_kiq_mDF21354A024BAF09DF67287A110CECF0362BE75F_gshared)(__this, ___0_a, ___1_b, method);
}
inline void zg_1_kim_mD3970AD5CCCD6E8EAA9B89DBE54CE3A14CBE6836 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))zg_1_kim_mD3970AD5CCCD6E8EAA9B89DBE54CE3A14CBE6836_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t zg_1_kih_mB64AABB238963399F434DE53BF375ED13BBEE66C (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))zg_1_kih_mB64AABB238963399F434DE53BF375ED13BBEE66C_gshared)(__this, ___0_a, method);
}
inline void zg_1_kiw_m5D5E0C4A1B148C3E2C4645DDAD49D977E7F74D88 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, int32_t, const RuntimeMethod*))zg_1_kiw_m5D5E0C4A1B148C3E2C4645DDAD49D977E7F74D88_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544 (const RuntimeMethod* method)
{
	return ((  Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* (*) (const RuntimeMethod*))Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544_gshared)(method);
}
inline void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7*, const RuntimeMethod*))Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2 (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 (*) (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*, const RuntimeMethod*))zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2_gshared)(__this, method);
}
inline void Enumerator__ctor_m4E570313E391350EFE0BA1E5A3067DBB229A33AA (Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E* __this, zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E*, zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, const RuntimeMethod*))Enumerator__ctor_m4E570313E391350EFE0BA1E5A3067DBB229A33AA_gshared)(__this, ___0_l, method);
}
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mD5055CD253F75B14A23C28CAAC9C3DF1F4E5CA67_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = ((zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m1EC1F1084EA45651E55D30B78CD1D268CC00B867_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = ((zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbwn = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mC46D2E330281DAB9120B0CA834C59D6689E67E0F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mC36FDE747C88066636258DDEBB2AD5B2A69E242D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = ___0_a;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbwo = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbwn;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = __this->___bbwo;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		float L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (float)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbwn;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = zg_1_kji_m6E1150BDAE02F7633F7D4195EC0D9F6C00A9FED5(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_khb_m93EDD5FB5075FE6C2A1F67895AC4442BD95EBC63_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_1 = NULL;
	int32_t V_2 = 0;
	float V_3 = 0.0f;
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbwn;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** L_4 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**)(&__this->___bbwn);
		int32_t L_5 = ___0_a;
		Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(float));
		float L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (float)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbwo = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khc_mC5AE460F8A514E77AADF618A989CBEEFFD04B816_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbwn;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		NullCheck(L_4);
		InterfaceActionInvoker2< SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbwo;
		int32_t L_8 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	float V_1 = 0.0f;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				float L_5;
				L_5 = InterfaceFuncInvoker0< float >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				float L_6 = V_1;
				zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khg_m13102068D42D9696F52BD2D2D288805F1D24D543_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_0 = ___0_a;
		zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbwo;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_5 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbwn;
		int32_t L_7 = __this->___bbwo;
		NullCheck(L_5);
		zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbwo;
		int32_t L_9 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khh_m012C1886E19F4915C9EF5D7E9BD6C022D54791A9_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		zg_1_khe_mBE5711D342AF62DEF5B304D25F7D6E11E604B63F(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_m7789A99EDBD6AFB835176C38B50DB0C379A4B605(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khi_m0D8350C564FC6195FC6F391C025462412B16C822_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		float L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khj_m638DF26868E77C1C07B6941F545CCED347384E7D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		float L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khk_m0D78D0F7B33B86C81B2A3F1F9986234C3E957EF7_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, float ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		float L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khl_m76DE5D6FA7787117153548D7908EEA0662BE1987_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbwn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbwo = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khm_m7DED10079890264791DAD651B4487B3CC16CD886_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kho_mE7A2D63750B22BF552E32CFBFBF7F3B89F7BC603_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khq_mE95198220016C56D6AA1621D415B932D8C823418_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khr_m40A8C0FE674F1350468EF2FD0EF6C7A1ECEB0EC5_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float zg_1_khs_m07B44499806CF2208BB067FAC3907E02A7581859_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbwn;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		float L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1_gshared (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_khu_mB800B94232F3B1FFDB45C7A8D798AE6CC4DEBAFF_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_2;
		L_2 = zg_1_khv_mC94B494245BA06BDA70CED5B66CD65E7A4FF5E54(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_khv_mC94B494245BA06BDA70CED5B66CD65E7A4FF5E54_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* V_0 = NULL;
	int32_t V_1 = 0;
	{
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_0 = (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_mD5055CD253F75B14A23C28CAAC9C3DF1F4E5CA67(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_7 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = __this->___bbwn;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		float L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		zg_1_kgz_mF4CB3DD285F9C027F693307F0AB4EFA4A9700CFC(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbwo;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khw_mC0CC775A3A23A8B1D9FAF06B777767A57B566103_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khx_m65062173C7406754658D9BD99A2E8639170DA3BA_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4 = ___0_a;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_5 = ___1_b;
		int32_t L_6;
		L_6 = zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khy_m5CFF2EF2F6B49C63CBFA9C07C28E4D86A9C69F3F_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_5 = ___2_c;
		int32_t L_6;
		L_6 = zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m3E8652449325FEAD597F1BAF8C2B33B0116583E3_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_3 = ___2_c;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbwn;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		float L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float zg_1_kia_m30D51885FEE13B9307C39E45B4449A96EFDE2151_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbwn;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		float L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kib_m64CB52B2F0544FDEB690114491DC7606B4A8667D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kic_m1F8EDBFB075D0A7F83123325FB3477F5798D0C29_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_3 = ___1_b;
		int32_t L_4;
		L_4 = zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kid_m23A1E3854AB5607AE441FBF28874C25B6B727DDE_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_7 = ___2_c;
		int32_t L_8;
		L_8 = zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_m392358CA479E54B61DCB11D5337ED49EEE35D125_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___2_c;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		float L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kif_m7EA33DCD01E167FEB4AC0E1BEAFB4A399ACC7C96_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* L_2 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		float L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m65AB58B62F5D88D871F956322ECE6CCA65EC0EE1((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* zg_1_kig_m86266E773598F91ED8D1F146DA258C6BAC7779A3_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = V_0;
		int32_t L_9 = ___1_b;
		zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* L_10 = (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_mC36FDE747C88066636258DDEBB2AD5B2A69E242D(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_m04CA17D1E7F717DA23B1AA607FEBC0E9F57D124E_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kii_m86CD32D621BEE7D0C3E6D302403334EE5581373E_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbwn;
		float L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbwo;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kij_m876EBC7E6555CEE1B275AED2A3C5FF4677689154_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = __this->___bbwn;
		float L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbwo;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbwn;
		int32_t L_6 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = __this->___bbwn;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbwo;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbwo;
		int32_t L_13 = ___1_b;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_15 = __this->___bbwn;
		int32_t L_16 = __this->___bbwo;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_m3AFC29BC6DD72EB891224D2528CFB4AD8CA31DE5_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbwo;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		float L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (float)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kio_m8CC3FCEC3C5AED607F70F25FB9243A4A8F36B2B1_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		zg_1_kin_mD7F8A3F86A2E5EF7721E5E52E9725D53E65FFA5C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbwo;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = V_0;
		zg_1_khp_mB7E6D9A7C56B37C08522B06487170188EE69883B(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbwo;
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = V_0;
		NullCheck(L_8);
		zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_9 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_10 = __this->___bbwn;
		int32_t L_11 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		zg_1_kip_mD088731535FB8584A6E5E2EDA1538F81FD7F373C(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		zg_1_kiq_m0758667FE0585E481C1498607152647F81D24B2D(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_mD088731535FB8584A6E5E2EDA1538F81FD7F373C_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		zg_1_kha_mAE88B449D8EEF22C3E23DC900993DDACADCF347F(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbwn;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_m0758667FE0585E481C1498607152647F81D24B2D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	float V_1 = 0.0f;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				float L_5;
				L_5 = InterfaceFuncInvoker0< float >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				float L_8 = V_1;
				zg_1_kim_m3AFC29BC6DD72EB891224D2528CFB4AD8CA31DE5(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kir_mF0FA7246214B88652A2E4EDCBA55BD43EEFA5D8D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kis_m8DC82D01672FE9533D29453A0748FE87A24626B9_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m8E8118AC7AAE2B938378B5A506586F3D669AFE48(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbwn;
		float L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kit_m4A587E33F9428FC3D04632BEF2D4FE2A4DDC8872_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_16 = __this->___bbwn;
		float L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kiu_mE148F81D5ED4172C769C9357CE52A512C380D15A_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, float ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		float L_0 = ___0_a;
		int32_t L_1;
		L_1 = zg_1_kih_m04CA17D1E7F717DA23B1AA607FEBC0E9F57D124E(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		zg_1_kiw_mDD71B09A33B46D34C290A8AFCCE026AFC136A684(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kiv_m817E2CA0CFFAA08CFBF0CB65139ABFA33A44F859_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbwo;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_14 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_15 = __this->___bbwn;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		float L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_20 = __this->___bbwn;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_23 = __this->___bbwn;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		float L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (float)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbwo;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_32 = __this->___bbwn;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbwo = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_mDD71B09A33B46D34C290A8AFCCE026AFC136A684_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float zg_1_kix_m0A805198B6BCB9FF80FF7ECB447E5C278F53E9FE_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		int32_t L_0 = __this->___bbwo;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbwo;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		float L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = __this->___bbwn;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (float)L_9);
		int32_t L_10 = __this->___bbwo;
		__this->___bbwo = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiy_mCD4DDBF989B2094EEC474EDE6602EB30FD6884DC_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		zg_1_kik_m5CE72C24D4A35A4FAF50ABE2E45A727ACFF78774(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiz_m13E489C339E7781CEA99965304E394314A8F20F0_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kja_m2FD2B489163DFA56D2E04FBBA4B63F962DC8B43E_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjb_mB2F43B710A4B66BE15F7715C69D772007B42A733_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* L_2;
		L_2 = Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjc_mF9C946387ADD404AF29199B72F348D3DE37AA2D6_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjd_m77C9402B873E556E7655906C61A9F010B5B280F7_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* L_1 = ___0_a;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kje_mE75282D028CA69C156BED8D9826B0D4D56A6CEB2_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB922305EBD809A8C905D4EBDF802E5FD5EC01471(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* zg_1_kjf_m694EFC95ABE40F1339AE1AC9339CE729556BAC2D_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbwo;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = V_0;
		int32_t L_4 = __this->___bbwo;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjg_m77112DA57DFF56B3FF702157DCF3D0360CE964AA_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbwo;
		zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kjh_mE94DEC64584ABF1E95FDCB8E9FD1C0AC94CF99F6_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m3C87C1EA1C7FFF5A47D005DDA1DF183986F2C6A1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m6E1150BDAE02F7633F7D4195EC0D9F6C00A9FED5_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_mC745A77A6671E37B360C68496C3182666C6F30A9_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbwo;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**)(&__this->___bbwn);
		int32_t L_4 = ___0_a;
		Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjk_m6823212632FCA59418E778865CE5C4058DD6B6CE_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 L_0;
		L_0 = zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjl_m363EA48E63727729DDA2BD581856C73B6B002029_gshared (zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 L_0;
		L_0 = zg_1_GetEnumerator_m05EF96084B4A08221B32140F258EED0679618EB3(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tE600A12608F9ACCFC76235DA057791EBCC942F28 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__cctor_mCE3E4D0BD3B25A47A66B9F5CC07AEDC0AEE0791B_gshared (const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((zg_1_t3E4A93E4C7FA25D589443C2DAF0F7CF078E0624E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m97F2DB8A222FBC2125570B750F465C3F741A54B0_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = ((zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m8B9E1C657FDE80E73FD758E585163583C254FD77_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = ((zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_7 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbwn = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mB922EBE0CA3462486B94C180C817780275BD0CC2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m95F28AA9A947C6A64429067BAA3314A578EF6E00_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = ___0_a;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbwo = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = __this->___bbwn;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = __this->___bbwo;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = __this->___bbwn;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = zg_1_kji_m354A4668F4FA47D19274F2A1ADB5D0711CC49AE2(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_khb_m3B19CC7CC5DCCFF01247FFABF5795634ACA40E56_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* V_1 = NULL;
	int32_t V_2 = 0;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = __this->___bbwn;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6** L_4 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6**)(&__this->___bbwn);
		int32_t L_5 = ___0_a;
		Array_Resize_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mE215906632AC08974085F19BC67A748056E467C6(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9));
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbwo = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khc_mBFC4E1337D2FBA622E203E6A8A07E70C179851C5_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = __this->___bbwn;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		NullCheck(L_4);
		InterfaceActionInvoker2< SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbwo;
		int32_t L_8 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5;
				L_5 = InterfaceFuncInvoker0< SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_6 = V_1;
				zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khg_m065ED09AE4D51DF6081852FA7073740C59BD5643_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_0 = ___0_a;
		zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbwo;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_5 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_6 = __this->___bbwn;
		int32_t L_7 = __this->___bbwo;
		NullCheck(L_5);
		zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbwo;
		int32_t L_9 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khh_m7A5ADDB25E2D29C88003B4C79043BF4D5BF71743_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		zg_1_khe_m665421A5ACD3FF102A4107580301616FB4A743BC(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_mD732857ADAC4F269D292C1BBD6402C97752C471C(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khi_m02972E1008DE76C480ECA4A91416C056113CF7DB_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m39FF4E55B94422AB28DB40948ED6CEC1FAFB26BE(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khj_m19F00BB671D8FFB46F5F09DD452CDF236B6CB8DC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mEFF17DD3A6A2887D3B6D342D935206E6E8C71188(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khk_m8E40235B82898185D176F9ABAAF0CE3B36B57C9C_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mEFF17DD3A6A2887D3B6D342D935206E6E8C71188(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khl_mE8E36029D0A77BDA2E798298041FA2AC2A3E62FD_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = __this->___bbwn;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbwo = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khm_mF60E55A849879642F82C51678D85ED6A95725CBE_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kho_m3A1F96BCEB60B3024C00CB04AA4A208F88128018_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khq_mD6EB9CBAC5191EAD49821AAC1162752B50D9EFCF_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khr_m7DB48E12380E8A9B97627B2C1FF47C8639CAA652_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 zg_1_khs_mB5C818EB8A8A60E9025FC5C302CE3246144BE972_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9));
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_6 = __this->___bbwn;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1_gshared (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_khu_m39EC21F9C4EA1CE48E8F4AEDDFD4FEF51BF27198_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_1 = ___0_a;
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_2;
		L_2 = zg_1_khv_m923533729C1B4AC0BA1DDA1342D767CF86BEDA4D(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_khv_m923533729C1B4AC0BA1DDA1342D767CF86BEDA4D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* V_0 = NULL;
	int32_t V_1 = 0;
	{
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_0 = (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_m97F2DB8A222FBC2125570B750F465C3F741A54B0(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_7 = V_0;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_8 = __this->___bbwn;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		zg_1_kgz_m564E8D9EF63804563C72D2536B0BADE81DAAFD75(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbwo;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khw_mDE4011BDB9ABD3E175CDA8A29A7BECF6DFCC8326_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khx_mABC5163081F0BD91BB70B743CC883DD8846F05DC_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4 = ___0_a;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_5 = ___1_b;
		int32_t L_6;
		L_6 = zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khy_mBB0BAFFB064132EBD84B1C6B8A554BCCFC3E0B45_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_5 = ___2_c;
		int32_t L_6;
		L_6 = zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m9CF4EE18234F10E5FA5D3828C790FB546012D7BB_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_3 = ___2_c;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_4 = __this->___bbwn;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 zg_1_kia_m632A7A50A27988DA67C52B72D72916079397F0B9_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = __this->___bbwn;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9));
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kib_m8E2F3D0D2841A12F26D59CA2A715EF56CFFE33D1_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kic_mD480AF4CBDF89BD66EFFC61FEAEFFE18127F0166_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_3 = ___1_b;
		int32_t L_4;
		L_4 = zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kid_mD9575E7BEB7CBC894AC42403857D57CDB1A9FBB6_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_7 = ___2_c;
		int32_t L_8;
		L_8 = zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_mCC978C69BE2478E1C3453A20B8794AC52C0B0787_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_2 = ___2_c;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kif_m35D5BD4C48A33A54EF340C3502843047E1930E9E_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* L_2 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m7517F6775583037954D17CECC9360D4005C1E784_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_mE343E271971681CC6186A7E366495CCD0AB565FD((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* zg_1_kig_m26A5FB086C1AACEB9AE280886AA0B97B22DADAE8_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_8 = V_0;
		int32_t L_9 = ___1_b;
		zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* L_10 = (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_m95F28AA9A947C6A64429067BAA3314A578EF6E00(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_mDED696C433C521EBDAF039EF170E307AEFDF672B_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kii_m4339D0F670521E12D039442FDEB557AF8CBDD13C_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbwo;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kij_m68F58B87F2A7FF07620CA8BF1143898CD6E7BF65_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_8 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m4C9A8CBBE664696213145D08596E024285513E7A(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbwo;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = __this->___bbwn;
		int32_t L_6 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_7 = __this->___bbwn;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbwo;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbwo;
		int32_t L_13 = ___1_b;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_15 = __this->___bbwn;
		int32_t L_16 = __this->___bbwo;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_mB100A6DACE14FAC319DA3DD1A41BDE3074D0D052_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbwo;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kio_m22BDE31FB2FA77CE1C6B147960C4DFB146B85EE9_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		zg_1_kin_m8A917E873A6128F80B4E0AA2E08C6052E1D6C05D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbwo;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_4 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = V_0;
		zg_1_khp_mCDEE39B91F6C0968565909C11AC3F6106E4733BC(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbwo;
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_8 = V_0;
		NullCheck(L_8);
		zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_9 = V_0;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_10 = __this->___bbwn;
		int32_t L_11 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		zg_1_kip_m2418C79BCED87A8B9CD3D8F9766A6D079ABD4A23(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		zg_1_kiq_mD8304F5D78F8910A4CC536404E491C388C06E009(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_m2418C79BCED87A8B9CD3D8F9766A6D079ABD4A23_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		zg_1_kha_m0F8231976D6ACEE88E51B7FE0B4132B1C6BE1C18(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_6 = __this->___bbwn;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_mD8304F5D78F8910A4CC536404E491C388C06E009_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5;
				L_5 = InterfaceFuncInvoker0< SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_8 = V_1;
				zg_1_kim_mB100A6DACE14FAC319DA3DD1A41BDE3074D0D052(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kir_m92C65539679149838CC7474CC479AAFCEDDCEBEE_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kis_m8450FD392D4FD7948D9ED4A32702203E47F4DE46_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m6864619BBCA87C763D97773C1CE225E88C722336(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kit_mB28F911343AE5C67B1279920D6EDE97C090D8A07_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_16 = __this->___bbwn;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m0E6E0DCB54C2454619E785E821936A780DDB39D3(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kiu_m96CD7781DE24589EFACFCC1D332F40E2E2394123_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_0 = ___0_a;
		int32_t L_1;
		L_1 = zg_1_kih_mDED696C433C521EBDAF039EF170E307AEFDF672B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		zg_1_kiw_m7541F99919F42B4376FAC33074BC47A086BF2A74(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kiv_m05217FCF536E9EA70C1EDE959FE83C95252D58DA_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbwo;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_14 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_15 = __this->___bbwn;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_20 = __this->___bbwn;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_23 = __this->___bbwn;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbwo;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_32 = __this->___bbwn;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbwo = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m7541F99919F42B4376FAC33074BC47A086BF2A74_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 zg_1_kix_mFD15EC0855E1C4AA5158C4034CF63D496C8A5939_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbwo;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbwo;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_7 = __this->___bbwn;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9));
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9)L_9);
		int32_t L_10 = __this->___bbwo;
		__this->___bbwo = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiy_mF9D60068EB563DC1D819D93F769FFFD91D7946AD_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		zg_1_kik_m8165BB3CA77309F74561DF5A85E468A4A9240F14(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiz_mB5A907D777CAF52CF5E9CE3B8074E7143B108247_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Array_Reverse_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mD6D976118D869CC1B1AA86B6693B0320CDE84D73(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kja_m31167AB19B7EDF7E9087EAFB63B1DC68B8311E88_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mD6D976118D869CC1B1AA86B6693B0320CDE84D73(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjb_m542DBF059F804BD162C20510E19D0D007CCAE3C9_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Comparer_1_t8FBCD9F4D665A1DA28C71D9C22DCA32FF980EEC6* L_2;
		L_2 = Comparer_1_get_Default_m0DA2D5C389027C6DCB9937A8DDA14139E630C544(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjc_m4DC1A425C2C1E3ADF2BE0D30D3AA68B6575E307E_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjd_mE41111DE692FFAB159AB50D716EEA18E109D8B6D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		Comparison_1_tBD3FC15810D3E5D2F44555FCE81F7D6555EB778B* L_1 = ___0_a;
		Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mAE28F6917603C9E671571F9372B32EEAACD5856C(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kje_m5BC7BFF5036B1174D8EE125AA1BBFA8596DBB144_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_m77C8308FFD23EEC8EA3D9CBE2297F415E745FA34(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_m8A001C67F9E2F54757EEF010AB9885C83E4D8343(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* zg_1_kjf_mE1A33C02D3E633FA31A585191DAFECF3A453D97D_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbwo;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_1 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_3 = V_0;
		int32_t L_4 = __this->___bbwo;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjg_mC6B9435BFE8FDB7D80568CCC9D5E14E03C2285B4_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbwo;
		zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kjh_m7478E9D3AFF7B6CE9EA66289B171A44FBD125BB0_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m13755E253ECA8EFE1EF59DEEB9FAFF5C3A2F07C1(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m354A4668F4FA47D19274F2A1ADB5D0711CC49AE2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = __this->___bbwn;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m5E31F1C7739DA652A63E84F4F141DCAC66DB04D2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbwo;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6** L_3 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6**)(&__this->___bbwn);
		int32_t L_4 = ___0_a;
		Array_Resize_TisSubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9_mE215906632AC08974085F19BC67A748056E467C6(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjk_m64BDACF6035F7DF0B1875E904AAD9E364BDB8D91_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 L_0;
		L_0 = zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjl_m4DE7582B64F1A651142EA38295F35339D938CFF2_gshared (zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 L_0;
		L_0 = zg_1_GetEnumerator_m754851B08AC21AECF71ECFEEE1420100F2D2E911(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t1DF3F3F2700602BC8DD7D1D37E3ACFBBEE1FF2C8 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__cctor_m73BDA3E502FD8DF3D847B456BBBFDDE9B851F8B3_gshared (const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6* L_0 = (SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)(SubmeshInstructionU5BU5D_tE090951FC79285830FE251D7162E9DF9DA5D69A6*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((zg_1_tC78C25BABBC5C883030C79C49D6F87636A6FB657_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m3C6EAEBCE80BDFF30F691A320092B9E40222AF97_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = ((zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m78EA73243BAB071D27707922BC7A9EB2FED91ECB_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = ((zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbwn = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m32C714733A760ABA70D333B35E18BC3A9724678D_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m7CCC452D4BDE8C99FED0180DFEC8B160AD86D307_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = ___0_a;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbwo = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbwn;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = __this->___bbwo;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbwn;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = zg_1_kji_m856E01DC5B25C3C188E68AE8F35BA02E90232A6A(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_khb_mE38A043207848934C91A57184D61C5ED24E53CA8_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_1 = NULL;
	int32_t V_2 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbwn;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** L_4 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**)(&__this->___bbwn);
		int32_t L_5 = ___0_a;
		Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbwo = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khc_mDEA528E26AB7D9AE0099C38E4524235D7C803FCC_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbwn;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		NullCheck(L_4);
		InterfaceActionInvoker2< Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbwo;
		int32_t L_8 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
				L_5 = InterfaceFuncInvoker0< Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = V_1;
				zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khg_m637FA68E376F96BB316373FE232B2180333E4161_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_0 = ___0_a;
		zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbwo;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_5 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbwn;
		int32_t L_7 = __this->___bbwo;
		NullCheck(L_5);
		zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbwo;
		int32_t L_9 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khh_m7063309B3E588E60B4F6267D2C32F23DA935CE88_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		zg_1_khe_m54FD55176357F73328D5FB28BF47EFC61BDB7120(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_mF4BD98B96CD1C5C30FC8BBB42FAB8B16AD9F1F30(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khi_mA1FE42FD1A5C4EFBCE3A9F64E9EF5CA1D31F6A01_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khj_m28E33462CB91D40176ADC9A4C26717462FBB5A4F_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khk_m926012E2E1C07A5E2A74C523F75598204508FA1F_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khl_mCA431C5AA5B59D022A58DD6D6973C7ECF784B77B_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbwn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbwo = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khm_m2454F6362F0CD6FF3FF16771587D58D9595EEA9F_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kho_mB3E37C7620F9ACC663B0749CE0AD70E76DB36A4E_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khq_m23C6D9CEF5712CA64BF079A7BF0BFC8A84DDD745_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khr_mDD3EE3E3B62879AE90AD1420BABC65E27B8B33C0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 zg_1_khs_m31B53B9BEBCBBD08BDB69FF1054C758CF065E219_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbwn;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD_gshared (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_khu_m0F7139F8728EC5607484558FC8783FA72078EC09_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_2;
		L_2 = zg_1_khv_m1C12DF2DE6CDE0F704DC5E25EF44809FB4127929(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_khv_m1C12DF2DE6CDE0F704DC5E25EF44809FB4127929_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* V_0 = NULL;
	int32_t V_1 = 0;
	{
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_0 = (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_m3C6EAEBCE80BDFF30F691A320092B9E40222AF97(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_7 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = __this->___bbwn;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		zg_1_kgz_m97733DFDCEB92D97556287A18A8F28B6155761BB(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbwo;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khw_mBA4EE116627DF2F0CAF80C7B9D4CEA94C5199D63_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khx_m26DE4B17B228CE0A48F69DBBC5B86AD35D51A687_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4 = ___0_a;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_5 = ___1_b;
		int32_t L_6;
		L_6 = zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khy_m3131DF9EE9C60298BBF49FD5A627B4960581A870_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_5 = ___2_c;
		int32_t L_6;
		L_6 = zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m3D909CCF67EB3A0DC009C262FA929CD84CB4A992_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_3 = ___2_c;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbwn;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 zg_1_kia_m0EACBF76B621BA60412BC8C4055B1B3348561FEA_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbwn;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kib_m70C6FB52193FD12D0951BFED1A1A5E685C0D00ED_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kic_m56468A8625DCDD319C59CC0F775DBD74635A1654_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_3 = ___1_b;
		int32_t L_4;
		L_4 = zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kid_m66098D0E911C5CF011FCEF74F6B5F2A410EF6D84_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_7 = ___2_c;
		int32_t L_8;
		L_8 = zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_mE65CA886392116E76968E9A3BB7C3BE1F147C1BC_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___2_c;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kif_m490922A7D9EBAB33392D47828F8E7DE3EE718A2E_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* L_2 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m66039E7327A0428297485ADD8D6D08703C535BDD((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* zg_1_kig_mC7F385DCF6EDD77C5C0E18EF555CB5B815005815_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = V_0;
		int32_t L_9 = ___1_b;
		zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* L_10 = (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_m7CCC452D4BDE8C99FED0180DFEC8B160AD86D307(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_m6AC704539BD2EA3BC821C2FD6CFD1D9DA597DAA0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kii_mACBA031F6356B98E2F0B118EA3545BE370FCCA38_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbwo;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kij_m100B0505F864950B2176559FF0285D458C106FE3_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbwo;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbwn;
		int32_t L_6 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = __this->___bbwn;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbwo;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbwo;
		int32_t L_13 = ___1_b;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_15 = __this->___bbwn;
		int32_t L_16 = __this->___bbwo;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_m06B95531FC68B2B28D692EEA9298E30B345D5E54_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbwo;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kio_mC5B06E881C5170D9E2CB8DEA90D30FEFA4872E6E_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		zg_1_kin_m0BDCDCD2AFAB7CD8DFA2D27498FD7E6AB813B159(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbwo;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = V_0;
		zg_1_khp_mE47E32671C1F3FC3870DEF90AEAFCDFA5120C0AA(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbwo;
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = V_0;
		NullCheck(L_8);
		zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_9 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_10 = __this->___bbwn;
		int32_t L_11 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		zg_1_kip_mF1B270AA60D250ACBB0E734978A84A50085A9285(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		zg_1_kiq_m4112D0CE75FBA6382C997C2E5C5378E1B394DAA0(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_mF1B270AA60D250ACBB0E734978A84A50085A9285_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		zg_1_kha_m0134E08E64A619950E5010EFD61FF5E272B54FAE(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbwn;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_m4112D0CE75FBA6382C997C2E5C5378E1B394DAA0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
				L_5 = InterfaceFuncInvoker0< Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_8 = V_1;
				zg_1_kim_m06B95531FC68B2B28D692EEA9298E30B345D5E54(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kir_mCCC007D6DC5D7FC250471612364DDD52B1A42070_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kis_m8E7C342A31811FD506D2AE961467FA60BFF8CB19_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m2F0DE51D6B6F9A50DC95CE0CAFE5EBE04980C691(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kit_mD0C1755741117B52DD20FAD95C25686026E6C12B_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_16 = __this->___bbwn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kiu_mD6026E5DD24257592D066B529D06763F566DB4DB_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_0 = ___0_a;
		int32_t L_1;
		L_1 = zg_1_kih_m6AC704539BD2EA3BC821C2FD6CFD1D9DA597DAA0(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		zg_1_kiw_m25BBA9D67208E951081798F6088E6924361725D8(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kiv_mA67DB1C65980B954CF534A52ADDACF185A5686B0_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbwo;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_14 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_15 = __this->___bbwn;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_20 = __this->___bbwn;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_23 = __this->___bbwn;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbwo;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_32 = __this->___bbwn;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbwo = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m25BBA9D67208E951081798F6088E6924361725D8_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 zg_1_kix_m75000079D4F6E09F1788092E38D38A8A2BBF2E3A_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbwo;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbwo;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = __this->___bbwn;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_9);
		int32_t L_10 = __this->___bbwo;
		__this->___bbwo = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiy_m7A9C3E4F752D0E64EACAEF62946A0395555F71FB_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		zg_1_kik_m920F75F3DD0B254A85EC7ADAF8BC24E3E5A19346(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiz_mCFF571DB93B71288CB337D08284E9BE8AD8FD10A_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kja_mF3D6050D71EE920217D5AB552FE087490C9B90EC_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjb_mC3646F1D43E00753CDC5E73B3F1C05A71C0C80C8_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* L_2;
		L_2 = Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjc_m60BAD250FE6B543A90DFA6CF40A935556CD9A727_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjd_m1DCEC4B71D848C2C7346F2A8183FC823D058B824_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* L_1 = ___0_a;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kje_mCFC60283CC961E92EF3EE82BB8A1B7CA174A6892_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mB88AD89BE271380146C9E4EEDA56E360D6D4C460(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* zg_1_kjf_m37554C1AB89CBB4B7ECE3313C25881AFF8E2700E_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbwo;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = V_0;
		int32_t L_4 = __this->___bbwo;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjg_mAFB0E21C96F69FEC2105140C0ECE1C5E6AE81E49_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbwo;
		zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kjh_m4CC49F1DD19AA2CB7A1EDC89B03B5461CE5AEEE4_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m0E1E284F1085AEAD9EB1581C9D133CEC733F30BD(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m856E01DC5B25C3C188E68AE8F35BA02E90232A6A_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbwn;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m35CCD21CEEEB48DB9EE84727BB1A3218FA28EC8D_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbwo;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**)(&__this->___bbwn);
		int32_t L_4 = ___0_a;
		Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjk_m3B9E380A403278BEB3DF70B69853851D9A7DA0E2_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 L_0;
		L_0 = zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjl_m6A944700373DB7317D6638E205B1C00FA55E6076_gshared (zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 L_0;
		L_0 = zg_1_GetEnumerator_mE46482A4871D96979BF7F429733C50A5DFE833B5(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t8D2442FB8767E7B25FB64E7103A98C8B4D5FA423 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__cctor_m29D8566670F174791874835CEA90358B1FF0CEBE_gshared (const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((zg_1_t8B6060522E84C6CC6A9C00F32AEC726257F53BC1_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mE50D25611B37459C26DCCF901259F53490CB3282_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = ((zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m203D3193C81FD8DE4A2677C7E9A76958BF4C5066_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = ((zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbwn = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mDB249C480E17ABDD3F4CBB71CBEB480FCAF13395_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mE6C22F17E0DFF047C57C57FA469BCE2E93680B1F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = ___0_a;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbwo = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbwn;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = __this->___bbwo;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbwn;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = zg_1_kji_m22938FE5B90CF28EEE6FACE8576D5B846A4A4F3C(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_khb_m90F1DE551ED5511FCCBDF38DC0FC2CFC95F18423_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_1 = NULL;
	int32_t V_2 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbwn;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** L_4 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**)(&__this->___bbwn);
		int32_t L_5 = ___0_a;
		Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbwo = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khc_mAF25B212A9122A2C150F1E17968EAE1572B851A5_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbwn;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		NullCheck(L_4);
		InterfaceActionInvoker2< Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbwo;
		int32_t L_8 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5;
				L_5 = InterfaceFuncInvoker0< Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = V_1;
				zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khg_mD17574E1E9DDF9E95015E5B477291845ED0301E3_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_0 = ___0_a;
		zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbwo;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_5 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbwn;
		int32_t L_7 = __this->___bbwo;
		NullCheck(L_5);
		zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbwo;
		int32_t L_9 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khh_m55EE01D73BB3C51104EC1000BF3B8B1A5DA26EEF_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		zg_1_khe_m3AA9D1F18153A04E562D08940AC96A2C38E1B7DC(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		zg_1_khf_m24B74A664B3B530E846FEB98080B1CC6414DAEC9(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khi_m3A6F8B2249E4797ED3AE59E7C45C727AE0807A12_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khj_mC3F380DE549717E22891EEE25DB730B7DAED7D68_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khk_mEF3F266BE13FE364C34FDE8F9914C2041977C09D_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khl_m80DCF1CE1AD7BB0A0908E1994702401F7D4DECFB_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbwn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbwo = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khm_mB22C9F739A49E0C585C78D7577B82FE43A37259C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kho_mDA01DAADE07965BA2C5D3303C79153FEAD88B722_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khq_m4C8B4AA733AC94F195369497E64595C3D2FCB1CF_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khr_m89988E659A05F7D3143576838D8D621EA6A073C5_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 zg_1_khs_m8E1C46E038A50C3FFE4B34CF60DEAAB74C7AFD27_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbwn;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB_gshared (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_khu_m64C7854D9CF801CAA28F3A696739E97DA37B2B8F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_2;
		L_2 = zg_1_khv_m6C5F047D0EDA035B29EBDC72E1BB968ADBB91263(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_khv_m6C5F047D0EDA035B29EBDC72E1BB968ADBB91263_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* V_0 = NULL;
	int32_t V_1 = 0;
	{
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_0 = (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_mE50D25611B37459C26DCCF901259F53490CB3282(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_7 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = __this->___bbwn;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		zg_1_kgz_m42255CEBACA3BEAD21708FA61C4CDBE36C5DE51F(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbwo;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khw_m0ADB445886CCF8FA209CF593024470BCE251B385_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khx_mEFD431DD85D9CE1099A143CE95247F53F0294657_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4 = ___0_a;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_5 = ___1_b;
		int32_t L_6;
		L_6 = zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khy_m65C8D32F6B03C587317C9B8C9DA711F82E59E52B_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_5 = ___2_c;
		int32_t L_6;
		L_6 = zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m73A9ADF58F25571ACC70B2B436381E81084AEF15_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_3 = ___2_c;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbwn;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 zg_1_kia_m5FBB54742B3353D8FA5707A4703C52C0D85005F5_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbwn;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kib_m2DF6A5552E27524A533BFA4CDB449F48E5FA86A3_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kic_m69C9B8EC9983EF1CE959AEB5E57CA5089A4744CF_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_3 = ___1_b;
		int32_t L_4;
		L_4 = zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kid_mA5FB50DDA727146F8FC496D1086291CD409AC8E7_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_7 = ___2_c;
		int32_t L_8;
		L_8 = zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_m6911003A53B0C5E30FDC7AABA879F9D3C145E9CD_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___2_c;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kif_m27F1A84F715AD4C257ED7C137D613E9CD443B1ED_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* L_2 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m7656C2D01AC6A365ACCE3569E6AAAE5012A1883A((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* zg_1_kig_m1B9D037E4BBC130023B69DD2848747261E4F28F5_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = V_0;
		int32_t L_9 = ___1_b;
		zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* L_10 = (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		zg_1__ctor_mE6C22F17E0DFF047C57C57FA469BCE2E93680B1F(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_mB64AABB238963399F434DE53BF375ED13BBEE66C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kii_mB7BD26B71A8447CFF89C1C1D8ABDEB8A393CFB9E_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbwo;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kij_mF0C46F7BC52A733D2F2D5C7D0C692649B8402216_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbwo;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbwn;
		int32_t L_6 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = __this->___bbwn;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbwo;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbwo;
		int32_t L_13 = ___1_b;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_15 = __this->___bbwn;
		int32_t L_16 = __this->___bbwo;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_mD3970AD5CCCD6E8EAA9B89DBE54CE3A14CBE6836_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbwo;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kio_mF074E2EEBDA1FAEDED07B93EF97EEB453EB75308_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		zg_1_kin_m851048E06D97B2B9DA7DB4F90D4B4EFFEEC28759(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbwo;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = V_0;
		zg_1_khp_mBE5B42E639F9B7E51742475492963B48823DB241(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbwo;
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = V_0;
		NullCheck(L_8);
		zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_9 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_10 = __this->___bbwn;
		int32_t L_11 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		zg_1_kip_m6970D5101AF5D8C4716361CE0C74F369058F276B(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		zg_1_kiq_mDF21354A024BAF09DF67287A110CECF0362BE75F(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_m6970D5101AF5D8C4716361CE0C74F369058F276B_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		zg_1_kha_mF4E8AB35A1A4DADAB30AD0A97D5F5BA73AD88D46(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbwn;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_mDF21354A024BAF09DF67287A110CECF0362BE75F_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5;
				L_5 = InterfaceFuncInvoker0< Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8 = V_1;
				zg_1_kim_mD3970AD5CCCD6E8EAA9B89DBE54CE3A14CBE6836(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kir_m11FD63C46B942F50B2FD0F33C136E97B525BB67B_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kis_m1219F54D41F40C0609D8E27E31DF2429B0E0FB11_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		zg_1_kil_m189FC5E714E4F3F6A76711ED0C84379750994371(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kit_mD9A7584A9C51437ED9F4BF7D9B5B62F4F155A1BA_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_16 = __this->___bbwn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kiu_m55D47E1EF523ADE9674ACF311B43CC9C62BB9489_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ___0_a;
		int32_t L_1;
		L_1 = zg_1_kih_mB64AABB238963399F434DE53BF375ED13BBEE66C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		zg_1_kiw_m5D5E0C4A1B148C3E2C4645DDAD49D977E7F74D88(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kiv_m096A540C2C8AC6B6545439B36DFAD38676CA1F70_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbwo;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_14 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_15 = __this->___bbwn;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_20 = __this->___bbwn;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_23 = __this->___bbwn;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbwo;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_32 = __this->___bbwn;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbwo = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m5D5E0C4A1B148C3E2C4645DDAD49D977E7F74D88_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 zg_1_kix_m120FD644FFF683889D47B14DDD30554FC222EBF6_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbwo;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbwo;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = __this->___bbwn;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_9);
		int32_t L_10 = __this->___bbwo;
		__this->___bbwo = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiy_mD054904AC9EC27C51506CFC9BBFF398D2B5BA475_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		zg_1_kik_m7A86E4A262B630B140281B45CAE1A72AB91BBE56(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiz_mC8F7895477580864EE6C5F578D98E780860F376C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kja_m0BDC26A80CEBF9A12F58C51166D8E9D3067C5573_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjb_mFA611D83C5D04EBD3CCB055AF998719086186713_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* L_2;
		L_2 = Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjc_mCD07B1E73446F5C56672F6138280E1C44ED38026_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjd_m52ADB43F9D6B84D26D9882955FE9AC0212F827F2_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* L_1 = ___0_a;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kje_mDBE562FD27181DA72A818E7231EA4040F2371585_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		zg_1_khd_mAA133BA89815090FDF74F6E8091D66693071B5FB(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* zg_1_kjf_m1ABA19DF9D7B7390C54EF6568E2E5E1226C6421B_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbwo;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = V_0;
		int32_t L_4 = __this->___bbwo;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjg_m67CF55EE465453AEA260975A9807BB65AA18EAF1_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbwo;
		zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kjh_mEF17BF0C77952BCA44434FB3158C60DAC0EC1E6D_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		zg_1_kht_m987D5B7C7E19B55099EDB4CACB35F89F0A757DDB(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_m22938FE5B90CF28EEE6FACE8576D5B846A4A4F3C_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbwn;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m0ADECD7F2725ABE7D4FD7D93F2019328A0724AA7_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbwo;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**)(&__this->___bbwn);
		int32_t L_4 = ___0_a;
		Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjk_m8584ED362577B216A8592E69919AB6B853ECCF55_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 L_0;
		L_0 = zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjl_mC5CCA85E9FED5A856F4ADD258DCE946E665E9812_gshared (zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 L_0;
		L_0 = zg_1_GetEnumerator_m41A1A73A1489653DF51C740D539DCC7331610EE2(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t5C9666F0531E104C895354EB1623634F888E3FB5 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__cctor_mE00934AF90983458CEE79BF92CDBF69ACFA77717_gshared (const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((zg_1_t48CEC8B5056FFB5CD152FF28F0B872D18E9FB030_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_mDC4D703C0052D8C0FAE5092E50CFBB1B6655C179_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = ((zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m622E7C9DC2FA1F8BA1C1DD587996AF5CE61B9883_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = ((zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbwq;
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbwn = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m7CCBFCFDBEE5F39D51AC52BAB8AB51F5CA7C5145_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbwn = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__ctor_m18294A7EC3F22A58AFAD61D834A1855E8E4C5FDF_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = ___0_a;
		__this->___bbwn = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbwn), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbwo = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kgz_m33FD3E042EAA0EAB218319C2307252242CAE8DF5_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbwn;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = __this->___bbwo;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_2);
		il2cpp_codegen_memcpy((L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), L_6, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), (void*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kha_m9CDB7C8E1CAF4A2C0006175DB2B270A1A46904F9_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbwo;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbwn;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* zg_1_khb_mCFD0DF8F926FB14DAFC5E92D8720CC6CA9913A2A_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_1 = NULL;
	int32_t V_2 = 0;
	Il2CppFullySharedGenericAny V_3 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_3, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbwn;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC** L_4 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**)(&__this->___bbwn);
		int32_t L_5 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_3, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(L_11, V_3, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_9);
		il2cpp_codegen_memcpy((L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), L_11, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), (void*)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbwo = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khc_m3FD718F8F754E0E80213252830A3ADCC84B4B4BA_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbwn;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khd_m909DCA33894253701C88BD02D27A8C6067FEB7EC_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khe_m44E50AD134F9741DD3150A9183F829AE4C2F23CE_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		NullCheck(L_4);
		InterfaceActionInvoker2< __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbwo;
		int32_t L_8 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khf_mCB1A52749B35052370E185F214B7817ADBDB187B_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	RuntimeObject* V_0 = NULL;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_1, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4, (Il2CppFullySharedGenericAny*)L_5);
				il2cpp_codegen_memcpy(V_1, L_5, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
				il2cpp_codegen_memcpy(L_6, V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
				InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)), il2cpp_rgctx_method(method->klass->rgctx_data, 20), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_6: *(void**)L_6));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khg_mDD605C5EC0BC9D1C1520E0B42A2D8B1342DC2878_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_0 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbwo;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_5 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbwn;
		int32_t L_7 = __this->___bbwo;
		NullCheck(L_5);
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbwo;
		int32_t L_9 = V_0;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khh_m1A138C4938C8AEC59ADE900D3551C3B2495748DF_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khi_m11F40479885361EDFDDDB03896B891B8FB2FFA18_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 22)), il2cpp_rgctx_method(method->klass->rgctx_data, 22), NULL, L_0, 0, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khj_mC05374F6978308084BA4C9273E6D30FAC6865348_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = InvokerFuncInvoker5< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny, RuntimeObject* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 24)), il2cpp_rgctx_method(method->klass->rgctx_data, 24), NULL, L_0, 0, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3);
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khk_m8DD227E160A199BED29AE7274019509E33C8D5C4_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, Il2CppFullySharedGenericAny ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___2_c : &___2_c), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = InvokerFuncInvoker5< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny, RuntimeObject* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 24)), il2cpp_rgctx_method(method->klass->rgctx_data, 24), NULL, L_2, L_3, L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5), L_6);
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khl_mA1CC142B9AEC85FDCC0CFF380E82571A8E1C8EBE_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbwn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbwo = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khm_mB13DEDCA9D461F6F6F679C2ED0BD9A12D189D55B_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), 0, L_2);
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kho_m26F65C3E38FDB6688E9971EC63AD552EBEC5C0CB_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khp_mEBF3918B90011559CB4263A61D6A9541C84DAC45_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbwo;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khq_m10477481BEC6C6072B672FF3CE742D08939656A4_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_khr_mED1287B275B70D1B72955EEAD7512BDA6D2ED27D_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_khs_m179EA788A0B58DED47FD0CECE1650E98F2A9EA84_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_9 = L_5;
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_1, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(L_5, V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(il2cppRetVal, L_5, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		return;
	}

IL_0023:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbwn;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		il2cpp_codegen_memcpy(L_9, (L_6)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(il2cppRetVal, L_9, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kht_m28F5526C46BA26447B1D4DE57F7BA1C6817D286C_gshared (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* zg_1_khu_m4A566B6CFB48AB054197D49EB8521B9A7DB1D76D_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_2;
		L_2 = ((  zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 30)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* zg_1_khv_mCCF48C3607255E9F39E21D160490E7B56C1D1A5C_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_11 = L_5;
	zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* V_0 = NULL;
	int32_t V_1 = 0;
	{
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_0 = (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 31)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_7 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = __this->___bbwn;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		il2cpp_codegen_memcpy(L_11, (L_8)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_7);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)), il2cpp_rgctx_method(method->klass->rgctx_data, 20), L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_11: *(void**)L_11));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbwo;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khw_m32C65D388D4A723C70CE2527629A2BE12EB53C30_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khx_m0B7A0F51B1AA64C374C9C0C970415A3DD52F2352_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4 = ___0_a;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_5 = ___1_b;
		int32_t L_6;
		L_6 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khy_mBB2AF85A1CD37A594F34A4B1C5D24742823F181C_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_5 = ___2_c;
		int32_t L_6;
		L_6 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_khz_m7004B0A6802BE2DFD36B857C94CB66D021B9CD64_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_3 = ___2_c;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbwn;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		il2cpp_codegen_memcpy(L_7, (L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_6)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_3);
		bool L_8;
		L_8 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_7: *(void**)L_7));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kia_m38D44A8EBCF80B91F229A8D09817C3F4638B2938_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_9 = L_8;
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_1, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbwn;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		il2cpp_codegen_memcpy(L_8, (L_5)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_7)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(il2cppRetVal, L_8, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		return;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(L_9, V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(il2cppRetVal, L_9, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kib_mB6B3FB832D7A28C4B05006A50A24B9EC718F102D_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbwo;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kic_m2D09A5257A5EDE6A8A5F0C57F10DA88E614CC530_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_3 = ___1_b;
		int32_t L_4;
		L_4 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kid_m640AFCAF5FDD4275DE125DAC68E2EFDB9EA067FE_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_7 = ___2_c;
		int32_t L_8;
		L_8 = ((  int32_t (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kie_m3495FD99229104E0D708B19D482AEE00D8F983F5_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___2_c;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		il2cpp_codegen_memcpy(L_7, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_6)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_2);
		bool L_8;
		L_8 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_7: *(void**)L_7));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kif_m0E2B2135215F65D3A52A93E74C07344E8F5CDF47_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	{
		Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* L_2 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		il2cpp_codegen_memcpy(L_6, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_2);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 36)), il2cpp_rgctx_method(method->klass->rgctx_data, 36), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_6: *(void**)L_6));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_GetEnumerator_m2885618BD46FF3F7277E15DCEC1D36E06DFCF27B_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E L_0 = alloca(SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5);
	{
		memset(L_0, 0, SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5);
		Enumerator__ctor_m4E570313E391350EFE0BA1E5A3067DBB229A33AA((Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E*)L_0, __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* zg_1_kig_m266B2AC56323F03DD7F6CF10D89799B72830892E_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = V_0;
		int32_t L_9 = ___1_b;
		zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* L_10 = (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 39)))(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kih_mE8A5A0F4578CCBC7094BE434221F754FB6EB5150_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_2 = __this->___bbwo;
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), 0, L_2);
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kii_mD74D4D57EF46F6A97DB53FE7D6A72A294D3B3229_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbwo;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kij_mD1B6F69404355645EFEBC19E6448101E8B659C36_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbwo;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_9, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_9: *(void**)L_9), L_10, L_11);
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kik_m499455667507169D8959C2BE52FE277A08D0C2A6_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbwo;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbwn;
		int32_t L_6 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = __this->___bbwn;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbwo;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbwo;
		int32_t L_13 = ___1_b;
		__this->___bbwo = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_15 = __this->___bbwn;
		int32_t L_16 = __this->___bbwo;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kil_m0AC864306DBD188D7347094A876C68BA8E80EA06_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kim_m66D1229520FF59472B4A7C749A833C7EEAB63784_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, Il2CppFullySharedGenericAny ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbwo;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbwn;
		int32_t L_5 = ___0_a;
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___1_b : &___1_b), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_4);
		il2cpp_codegen_memcpy((L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), L_6, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), (void*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kin_mF4FC48A3E7896102AA55E9FEC5199D489005812E_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kio_m84BC20B16CE7B13371F191D3B67D7D64C1C686AF_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbwo;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbwo;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = V_0;
		NullCheck(L_8);
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_9 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_10 = __this->___bbwn;
		int32_t L_11 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 41)))(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 42)))(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kip_m27AA8C66AEB03FF0EE168808D06CA0103BD1CC51_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbwn;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiq_m79C6FE47B7D1EBBC907A1C1C3467E183EEC030F2_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	RuntimeObject* V_0 = NULL;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_1, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4, (Il2CppFullySharedGenericAny*)L_5);
				il2cpp_codegen_memcpy(V_1, L_5, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				il2cpp_codegen_memcpy(L_8, V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
				InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 43)), il2cpp_rgctx_method(method->klass->rgctx_data, 43), __this, L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_8: *(void**)L_8));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kir_mD79B05E2EF9D443306F1250821668559D5F9BB6F_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_2 = __this->___bbwo;
		int32_t L_3 = __this->___bbwo;
		int32_t L_4;
		L_4 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3);
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kis_mF728E2E4E5647EF2D0DDA6F3751B73A7E631907F_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kit_m19954141CD8FB5456E9EFA4F893100BD3E3357F3_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_17 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_16 = __this->___bbwn;
		il2cpp_codegen_memcpy(L_17, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_16, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_17: *(void**)L_17), L_18, L_19);
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kiu_m578BDF2837C0CBFD6B2BEDE34D4DD87864A2B82D_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	{
		il2cpp_codegen_memcpy(L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		int32_t L_1;
		L_1 = InvokerFuncInvoker1< int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 45)), il2cpp_rgctx_method(method->klass->rgctx_data, 45), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_0: *(void**)L_0));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 46)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kiv_m7B0AE36AB79E1A0BF92DBC77BD4B9C337027B833_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_18 = L_5;
	const Il2CppFullySharedGenericAny L_26 = L_5;
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbwo;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_14 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_15 = __this->___bbwn;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		il2cpp_codegen_memcpy(L_18, (L_15)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_17)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_14);
		bool L_19;
		L_19 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_18: *(void**)L_18));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_20 = __this->___bbwn;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_23 = __this->___bbwn;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		il2cpp_codegen_memcpy(L_26, (L_23)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_25)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_20);
		il2cpp_codegen_memcpy((L_20)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_22)), L_26, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_20)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_22)), (void*)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbwo;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_32 = __this->___bbwn;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbwo = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiw_m36D924D48BEA67C436BAE0BAFCA6BFCC2B343553_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbwo;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kix_mDE8D70331B955A8C0FEEE56CFFF4093A569BD639_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	memset(V_1, 0, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	{
		int32_t L_0 = __this->___bbwo;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbwo;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbwn;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		il2cpp_codegen_memcpy(L_6, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = __this->___bbwn;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		il2cpp_codegen_memcpy(L_9, V_1, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_7);
		il2cpp_codegen_memcpy((L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), L_9, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), (void*)L_9);
		int32_t L_10 = __this->___bbwo;
		__this->___bbwo = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		il2cpp_codegen_memcpy(il2cppRetVal, L_6, SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiy_m8AA5C83AD03F722494384B7D7060089F464CD33E_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbwn;
		int32_t L_6 = __this->___bbwo;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kiz_mFAEB8F8C45A60CA98F4B4AF34C0A791D0D68F866_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 47)))(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kja_m8D480D4D3003B4536AA33C84C7BA82687C35971D_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 47)))(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjb_m6BEF48A289AB8BF600C9C10F54DB7D492E68D130_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* L_2;
		L_2 = ((  Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* (*) (const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 48)))(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjc_m4C0044DD01A28F417F398557A129D6996AC4C9B7_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		int32_t L_1 = __this->___bbwo;
		RuntimeObject* L_2 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjd_mB940E2786BEF1177FFAFA3A88D61D3E90D1EFCBE_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_1 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 53)))(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kje_m88DEC84888548008A0B0CF2E12D371C70CC99ED7_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* zg_1_kjf_mAFFDF0860BD1D285A6C60AA60E042D4D21CC2F42_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbwo;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = V_0;
		int32_t L_4 = __this->___bbwo;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjg_mAD554EBD96D17DAF65D957B192E460686EB8E294_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbwo;
		((  void (*) (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zg_1_kjh_m5B4CCC2BF17DDDB44575AD5216033F094FEE7124_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
	int32_t V_0 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbwn;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t1A2696D72DFE7029E9C5DF1D8FB122EE69341235);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbwo;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zg_1_kji_mD0AAEE67F0914B5323FC57FDCA3383A9FDC2F5BA_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbwn;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1_kjj_m4CC7AEB6D3949B57457BD34CB5319BD2250419C7_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbwo;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC** L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**)(&__this->___bbwn);
		int32_t L_4 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjk_mECB08843236EF57216F82672DCFC7E61BB1DBE0C_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E L_0 = alloca(SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5);
	{
		InvokerActionInvoker1< Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 54)), il2cpp_rgctx_method(method->klass->rgctx_data, 54), __this, (Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E*)L_0);
		RuntimeObject* L_1 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), L_0);
		return (RuntimeObject*)L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zg_1_kjl_mA7A26642152DFA26485EEDF2D6CA0C6ED2837874_gshared (zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E L_0 = alloca(SizeOf_Enumerator_t99CD9699B90829A16D076972F8BF516FE1FF9ED5);
	{
		InvokerActionInvoker1< Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 54)), il2cpp_rgctx_method(method->klass->rgctx_data, 54), __this, (Enumerator_t819D019233742F435D38F6FBC35BF4B61F4FB94E*)L_0);
		RuntimeObject* L_1 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), L_0);
		return (RuntimeObject*)L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zg_1__cctor_m95AA82F7B83EFDB20DB6CB334A7D080F173339BF_gshared (const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((zg_1_tF501D1F6C9A27A5FC6253EF2A2F92874135DB57E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbwq), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, float, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, float, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m17770F8522D02A67F860AA3C0921BB0B8EEE519D_gshared_inline (Predicate_1_tF7E61C1E3589BFEC50B8A2F2051BAE59A6441FD7* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m7517F6775583037954D17CECC9360D4005C1E784_gshared_inline (Action_1_tB0B6F06EF4D55D6BF69E521264BDA7D3ED741CA5* __this, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9 ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, SubmeshInstruction_tAC138AC420019E02F4F9B2AA41B11DE0F93284B9, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
