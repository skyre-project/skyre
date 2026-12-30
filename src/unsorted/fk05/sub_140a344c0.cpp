// name: BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a344c0: 2-arg native function callback thunk with void return (sets out Variable to static empty)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140a344c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a344c0_a3;

namespace {
struct Variant;
}

extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
extern "C" __int64 BSScript_TypeTraits_TESEffectShader_ExtractFromVariable(int* variable);  // 140a343c0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);

extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant(const unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
        BSScript_Variable_Assign(&type, const_cast<unsigned long long*>(src));
    }

    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a344c0(NativeFunction1* nativeFunction /* src: GUESS (low) */, int* baseVar /* src: GUESS (low) */, Opaque_140a344c0_a3* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int tag = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    unsigned long long payload = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, tag);
    void (*fn)(void*, unsigned int, __int64, unsigned long long) =
        *(void (**)(void*, unsigned int, __int64, unsigned long long))(&nativeFunction->stub);
    bool res = true;
    __int64 target = BSScript_TypeTraits_TESEffectShader_ExtractFromVariable(baseVar);
    if (target) {
        fn(vm, stackId, target, payload);
    } else {
        res = false;
    }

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
        Variant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outVariable, &tmp.type);
    }

    return (unsigned int)(bool)(res);
}
