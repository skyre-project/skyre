// name: BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const &,BSFixedString const &,TESObjectREFR *,BSFixedString const &,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5c150: gathers five child values from a6 and calls the callback at a1+0x50, storing its bool result into a Variant.
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction5.h"
struct BSScript__Stack;

// Opaque_140a5c150_callbackCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5c150_callbackCtx;
struct Variant;

extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table, const void* addr);  // 14149e7f0: (table, addr): addr was missing
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860: BSScript::Stack::GetStackFrameVariable
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0

extern "C" char sub_140a5c150(NativeFunction5* self /* src: GUESS (medium) */, int* handleSlot /* src: GUESS (low) */, Opaque_140a5c150_callbackCtx* callbackCtx /* src: GUESS (medium) */, unsigned callbackArg /* src: GUESS (low) */, void* outResult /* src: GUESS (medium) */, BSScript__StackFrame* frame /* src: GUESS (medium) */) {
    typedef unsigned char(__fastcall * Fn)(void*, unsigned, void*, void*, void*, long long, void*, void*);
    unsigned frameKey = BSScript_Stack_GetPageForFrame(frame->parent, frame);  // src: GUESS (low)
    void* arg1Value;  // src: GUESS (low)
    if (frame->size)
        arg1Value = BSScript_Variable_AsStringReference((Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, frameKey));
    else
        arg1Value = InputEvent_QUserEvent_7eed0();
    void* arg2Value;  // src: GUESS (low)
    if (frame->size <= 1u)
        arg2Value = InputEvent_QUserEvent_7eed0();
    else
        arg2Value = BSScript_Variable_AsStringReference((Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, frameKey));
    long long arg3Handle = 0;  // src: GUESS (low)
    if (frame->size > 2u)
        arg3Handle = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, 2));
    void* arg4Value;  // src: GUESS (low)
    if (frame->size <= 3u)
        arg4Value = InputEvent_QUserEvent_7eed0();
    else
        arg4Value = BSScript_Variable_AsStringReference((Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, 3));
    void* arg5Value;  // src: GUESS (low)
    if (frame->size <= 4u)
        arg5Value = InputEvent_QUserEvent_7eed0();
    else
        arg5Value = BSScript_Variable_AsStringReference((Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, 4));
    Fn callback = (Fn)self->stub;  // src: GUESS (medium)
    long long ownerObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)handleSlot);  // src: GUESS (low)
    if (ownerObj) {
        unsigned long long resultPair[2];  // src: GUESS (low)
        resultPair[0] = 5;
        resultPair[1] = callback(callbackCtx, callbackArg, (void*)ownerObj, arg1Value, arg2Value, arg3Handle, arg4Value, arg5Value) != 0;
        BSScript_Variable_Assign(outResult, resultPair);
        BSScript_Variable_Cleanup(resultPair);
        return 1;
    }
    return 0;
}
