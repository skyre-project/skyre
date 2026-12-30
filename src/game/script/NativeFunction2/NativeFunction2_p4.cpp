// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/TESForm.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;
namespace {
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
extern "C" __int64 BSScript_TypeTraits_TESForm_ExtractFromVariable(unsigned* a1);  // 140a391c0
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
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
struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(unsigned long long* src) {
        v.d0 = 0;
        *(unsigned int*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

// sub_140a39c00  name: BSScript::NativeFunction2<TESForm,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Papyrus native function dispatch thunk (1-arg + optional string arg)
unsigned int NativeFunction2::MarshallAndDispatch_140a39c00(unsigned* handle /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a39c00);
    unsigned int tag = BSScript_Stack_GetPageForFrame(frame->parent, frame);  // src: GUESS (medium)
    unsigned long long fromStackFrame = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, tag);  // src: GUESS (medium)
    void* text;  // src: GUESS (medium)
    if (frame->size > 1u) {
        Variant* v = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, tag);  // src: GUESS (medium)
        text = BSScript_Variable_AsStringReference(v);
    } else {
        text = InputEvent_QUserEvent_7eed0();
    }
    typedef void (*Fn)(void*, unsigned int, __int64, unsigned long long, void*);
    Fn fn = (Fn)this->stub;  // src: GUESS (medium)
    bool res = true;  // src: GUESS (medium)
    TESForm* obj = (TESForm*)BSScript_TypeTraits_TESForm_ExtractFromVariable(handle);  // src: GUESS (medium)
    if (obj) {
        fn(target, slot, (__int64)obj, fromStackFrame, text);
    } else {
        res = false;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    {
        // copy the shared scratch variant into the caller's result via a scoped temp
        ScopedVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(result, &tmp.v.d0);
    }
    return (unsigned int)(bool)(res);
}
