// name: BSScript::NativeFunction2<TESWeather,void,bool,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESWeather@@X_N_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESWeather@@X_N_N@BSScript)
// sub_140a64e50: unpacks two bool script arguments, invokes the native callback at a1+0x50, and assigns an empty Variable to a5.
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a64e50_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a64e50_v {
    unsigned char _pad_0[0x8];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a64e50_v) == 0x10, "Struct_140a64e50_v layout");
}

// Opaque_140a64e50_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a64e50_a3;

namespace {
struct Variant;
}

extern "C" long long BSScript_TypeTraits_TESWeather_ExtractFromVariable(int* srcPtr);  // 140a648d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0

extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct Variant {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant(unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
        BSScript_Variable_Assign(&type, src);
    }

    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) { crt_Init_thread_header(p); }
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

__forceinline unsigned int GetRawType(const unsigned int* var) {
    unsigned int t = *var;
    if (t >= 0x10u) {
        bool isObj = (t - 0xBu) <= 4u || (t & 1u) != 0;
        t = 1u;
        if (isObj)
            t = 0xBu;
    }
    return t;
}

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140a64e50(NativeFunction2* boundFunction /* src: GUESS (medium) */, int* targetVar /* src: GUESS (medium) */, Opaque_140a64e50_a3* callContext /* src: GUESS (medium) */, unsigned int typeId /* src: GUESS (medium) */, unsigned long long* resultVar /* src: GUESS (medium) */, BSScript__StackFrame* callFrame /* src: GUESS (medium) */) {
    unsigned int base = BSScript_Stack_GetPageForFrame(callFrame->parent, callFrame);
    unsigned int count = callFrame->size;
    bool firstFlag;
    if (count != 0) {
        Struct_140a64e50_v* v = (Struct_140a64e50_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)callFrame->parent, callFrame, 0, base);
        if (GetRawType((const unsigned int*)v) == 5u) {
            firstFlag = v->boolValue != 0;
            count = callFrame->size;
        } else {
            firstFlag = false;
            count = callFrame->size;
        }
    } else {
        firstFlag = false;
    }

    bool secondFlag;
    if (count > 1u) {
        Struct_140a64e50_v* v = (Struct_140a64e50_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)callFrame->parent, callFrame, (void*)1, base);
        if (GetRawType((const unsigned int*)v) == 5u) {
            secondFlag = v->boolValue != 0;
        } else {
            secondFlag = false;
        }
    } else {
        secondFlag = false;
    }

    typedef void (*CallbackFn)(void*, unsigned int, long long, unsigned int, bool);
    CallbackFn fn = (CallbackFn)boundFunction->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    bool ok = true;
    long long obj = BSScript_TypeTraits_TESWeather_ExtractFromVariable(targetVar);
    if (obj) {
        fn(callContext, typeId, obj, firstFlag, secondFlag);
    } else {
        ok = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        InitGuard guard(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
        } else {
            guard.g = 0;
        }
    }

    {
        Variant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(resultVar, &tmp.type);
    }

    return (unsigned int)(bool)(ok);
}
