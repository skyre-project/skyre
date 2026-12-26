// name: BSScript::NativeFunction2<TESObjectCELL,void,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESObjectCELL@@XMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESObjectCELL@@XMM@BSScript)
// sub_140a40ba0: Papyrus native call wrapper unpacking two float args and returning a default Variable.
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a40ba0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a40ba0_v0 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a40ba0_v0) == 0x10, "Struct_140a40ba0_v0 layout");
}

namespace {
struct Variant;
}

extern "C" long long BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(int* a1);  // 140a3ffc0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);

extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long data;

    __forceinline Variant(const unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        data = 0;
        BSScript_Variable_Assign(&type, const_cast<unsigned long long*>(src));
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline unsigned int GetVarType(const unsigned int* var) {
    unsigned int t = *var;
    if (t >= 0x10u) {
        bool isArr = (t - 0xBu <= 4u) || ((t & 1u) != 0);
        t = 1u;
        if (isArr)
            t = 0xBu;
    }
    return t;
}
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a40ba0(NativeFunction2* a1, int* a2, s64 a3, unsigned int a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned int frameIdx = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned int count = a6->size;

    float arg0;
    float arg1;

    if (count != 0) {
        Struct_140a40ba0_v0* v0 = (Struct_140a40ba0_v0*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, 0, frameIdx);
        unsigned int t0 = GetVarType((const unsigned int*)v0);
        arg1 = 0.0f;
        if (t0 == 4u) {
            arg0 = v0->unk08;
            count = a6->size;
        } else {
            arg0 = 0.0f;
            count = a6->size;
        }
    } else {
        arg1 = 0.0f;
        arg0 = 0.0f;
    }

    if (count > 1u) {
        Struct_140a40ba0_v0* v1 = (Struct_140a40ba0_v0*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)1, frameIdx);
        if (GetVarType((const unsigned int*)v1) == 4u)
            arg1 = v1->unk08;
    }

    typedef void(__fastcall * CallbackFn)(long long, unsigned int, long long, float, float);
    CallbackFn fn = (CallbackFn)a1->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    bool result = true;
    long long obj = BSScript_TypeTraits_TESObjectCELL_ExtractFromVariable(a2);
    if (obj != 0) {
        fn(a3, a4, obj, arg0, arg1);
    } else {
        result = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(a5, &tmp.type);
    }

    return (unsigned int)(bool)(result);
}
