// name: BSScript::NativeFunction1<TESWeather,void,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESWeather@@X_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESWeather@@X_N@BSScript)
// sub_140a64cc0: dispatches a native function call and zeroes the return Variable from a shared empty Variable
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a64cc0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a64cc0_v {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a64cc0_v) == 0x10, "Struct_140a64cc0_v layout");
}

namespace {
struct Variant {
    unsigned long long q0;
    unsigned long long q1;
    __forceinline Variant() : q0(0) {
        *(unsigned int*)&q0 = 0;
        q1 = 0;
    }
    __forceinline ~Variant();
};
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
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct GuardScope {
    int* g;
    __forceinline ~GuardScope() {
        if (g) crt_Init_thread_footer(g);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a64cc0(NativeFunction1* boundFunction /* src: GUESS (medium) */, int* targetVar /* src: GUESS (medium) */, s64 callContext /* src: GUESS (medium) */, unsigned int typeId /* src: GUESS (medium) */, unsigned long long* resultVar /* src: GUESS (medium) */, BSScript__StackFrame* callFrame /* src: GUESS (medium) */) {
    unsigned idx = BSScript_Stack_GetPageForFrame(callFrame->parent, callFrame);
    bool flag;
    if (callFrame->size != 0) {
        Struct_140a64cc0_v* v = (Struct_140a64cc0_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)callFrame->parent, callFrame, 0, idx);
        unsigned int t = v->type;
        if (t >= 0x10u) {
            bool isObj = (unsigned int)(t - 0xB) <= 4u || (t & 1u) != 0;
            t = isObj ? 0xBu : 1u;
        }
        if (t == 5u) {
            flag = v->boolValue != 0;
        } else {
            flag = false;
        }
    } else {
        flag = false;
    }

    void (*fn)(long long, unsigned int, long long, unsigned int) =
        *(void (**)(long long, unsigned int, long long, unsigned int))(&boundFunction->stub);
    bool res = true;
    long long target = BSScript_TypeTraits_TESWeather_ExtractFromVariable(targetVar);
    if (target) {
        fn(callContext, typeId, target, flag);
    } else {
        res = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            GuardScope gs{&BSScript_LinkerProcessor_ConvertObjectVariables_guard};
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            gs.g = nullptr;
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant tmp;
        BSScript_Variable_Assign(&tmp.q0, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(resultVar, &tmp.q0);
    }

    return (unsigned int)(bool)(res);
}
