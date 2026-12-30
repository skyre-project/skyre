// name: BSScript::NativeFunction2<TESQuest,void,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction2@VTESQuest@@XI_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction2@VTESQuest@@XI_N@BSScript)
// sub_140a62090: Papyrus native function binder invocation wrapper (int, bool args)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a62090_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a62090_v {
    unsigned char _pad_0[0x8];
    int intValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a62090_v) == 0xC, "Struct_140a62090_v layout");
}

// Opaque_140a62090_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a62090_a3;

namespace {
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
}

extern "C" long long BSScript_TypeTraits_TESQuest_ExtractFromVariable(unsigned* a1);  // 140a61710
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
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct TempVar {
    Variant v;
    __forceinline TempVar(unsigned long long* src) {
        v.d0 = 0;
        *(unsigned int*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, src);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline unsigned int GetType(const unsigned int* p) {
    unsigned int t = *p;
    if (t < 0x10u)
        return t;
    bool isArr = (t - 0xBu) <= 4u || (t & 1u) != 0;
    return isArr ? 0xBu : 1u;
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a62090(NativeFunction2* nativeFunction /* src: GUESS (low) */, unsigned* baseVar /* src: GUESS (low) */, Opaque_140a62090_a3* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int base = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    unsigned int count = frame->size;
    unsigned int intArgument;
    if (count != 0) {
        Struct_140a62090_v* v = (Struct_140a62090_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, base);
        if (GetType((const unsigned int*)v) == 3) {
            int val = v->intValue;
            intArgument = 0;
            if (val >= 0)
                intArgument = val;
        } else {
            int val = 0;
            intArgument = 0;
            if (val >= 0)
                intArgument = val;
        }
        count = frame->size;
    } else {
        intArgument = 0;
    }

    bool isEnabled;
    if (count > 1) {
        Struct_140a62090_v* v = (Struct_140a62090_v*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, base);
        if (GetType((const unsigned int*)v) == 5)
            isEnabled = *(unsigned long long*)&v->intValue != 0;
        else
            isEnabled = false;
    } else {
        isEnabled = false;
    }

    typedef void (*CallbackFn)(void*, unsigned int, long long, unsigned int, bool);
    CallbackFn cb = (CallbackFn)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    unsigned char ok = 1;
    long long obj = BSScript_TypeTraits_TESQuest_ExtractFromVariable(baseVar);
    if (obj)
        cb(vm, stackId, obj, intArgument, isEnabled);
    else
        ok = 0;

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        TempVar tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariable, &tmp.v.d0);
    }

    return (unsigned int)(unsigned char)(ok);
}
