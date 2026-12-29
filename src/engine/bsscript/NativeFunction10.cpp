// NativeFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction10.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction10.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned int GetRawType(const int* v) {
    unsigned int t = v[0];
    if (t >= 0x10u) {
        bool isObj = (unsigned int)(t - 0xBu) <= 4u || (t & 1u) != 0;
        t = 1u;
        if (isObj)
            t = 0xBu;
    }
    return t;
}

// Reads a float argument from the frame; returns 0 if the slot is not a float.
__forceinline float UnpackFloat(unsigned long long* frame, unsigned int idx, unsigned int offset) {
    int* v = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)(uintptr_t)idx, offset);
    if (GetRawType(v) == 4u)
        return *(float*)(v + 2);
    return 0.0f;
}
}

// sub_140a2a4b0  name: BSScript::NativeFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2a4b0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeFunction10* NativeFunction10::DeletingDtor(unsigned int flags) {
    SKD_FN(140a2a4b0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2b420  name: BSScript::NativeFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2b420: Papyrus native function binder thunk (2 forms, 2 strings, 6 floats -> bool)
bool NativeFunction10::MarshallAndDispatch(unsigned int, void* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a2b420);
    unsigned int frameOffset = BSScript_Stack_GetPageForFrame(frame->parent, frame);  // src: GUESS (medium)
    unsigned long long refOne = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, frameOffset);  // src: GUESS (medium)

    // Optional arguments: each is read only if the frame's argument count covers its index.
    void* nameOne;  // src: GUESS (medium)
    if (frame->size > 1u) {
        Variant* stackVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, frameOffset);  // src: GUESS (medium)
        nameOne = BSScript_Variable_AsStringReference(stackVal);
    } else {
        nameOne = InputEvent_QUserEvent_7eed0();
    }

    unsigned long long refTwo = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 2u, frameOffset);  // src: GUESS (medium)

    void* nameTwo;  // src: GUESS (medium)
    if (frame->size > 3u) {
        Variant* stackVal = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)3, frameOffset);  // src: GUESS (medium)
        nameTwo = BSScript_Variable_AsStringReference(stackVal);
    } else {
        nameTwo = InputEvent_QUserEvent_7eed0();
    }

    float firstFloat = (frame->size > 4u) ? UnpackFloat((unsigned long long*)frame, 4u, frameOffset) : 0.0f;  // src: GUESS (medium)
    float secondFloat = (frame->size > 5u) ? UnpackFloat((unsigned long long*)frame, 5u, frameOffset) : 0.0f;  // src: GUESS (medium)
    float thirdFloat = (frame->size > 6u) ? UnpackFloat((unsigned long long*)frame, 6u, frameOffset) : 0.0f;  // src: GUESS (medium)
    float fourthFloat = (frame->size > 7u) ? UnpackFloat((unsigned long long*)frame, 7u, frameOffset) : 0.0f;  // src: GUESS (medium)
    float fifthFloat = (frame->size > 8u) ? UnpackFloat((unsigned long long*)frame, 8u, frameOffset) : 0.0f;  // src: GUESS (medium)
    float sixthFloat = (frame->size > 9u) ? UnpackFloat((unsigned long long*)frame, 9u, frameOffset) : 0.0f;  // src: GUESS (medium)

    typedef bool (*CallbackFn)(
        void*, unsigned int, void*, unsigned long long,
        void*, unsigned long long, void*,
        float, float, float, float, float, float);

    // Native callback stored in the binder at +0x50.
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool callbackResult = cb(vm, stackID, 0, refOne, nameOne, refTwo, nameTwo, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat);  // src: GUESS (medium)

    // Return value is a Papyrus Bool (type tag 5).
    {
        u64 tmp = 0;  // src: GUESS (medium)
        *(unsigned int*)&tmp = 5;
        Variant var;  // src: GUESS (medium)
        var.type = tmp;
        var.val = callbackResult ? 1ull : 0ull;
        BSScript_Variable_Assign(retVal, &var);
    }

    return true;
}
