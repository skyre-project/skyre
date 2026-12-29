// name: BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR *,BSFixedString const &,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5bed0: Papyrus native function binder (object, string, float, float, float) -> void
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction5.h"
#include <stdint.h>
struct BSScript__Stack;

// Opaque_140a5bed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5bed0_ctx;

namespace {
struct Variant {
    unsigned long long type;  // src: GUESS (medium) (type tag of the Papyrus variant)
    unsigned long long val;  // src: GUESS (medium) (payload of the Papyrus variant)
};
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
struct TempVariable {
    Variant v;  // src: GUESS (medium) (temporary copy of the default variable)
    __forceinline TempVariable(unsigned long long* src) {
        v.type = 0;
        *(unsigned int*)&v.type = 0;
        v.val = 0;
        BSScript_Variable_Assign(&v.type, src);
    }
    __forceinline ~TempVariable() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline float GetFloat(Variant* v) {
    unsigned int t = *(unsigned int*)&v->type;  // src: GUESS (medium) (variant type tag)
    if (t >= 0x10) {
        bool isArr = (unsigned int)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (low) (array type test)
        t = 1;
        if (isArr)
            t = 0xB;
    }
    if (t == 4)
        return *(float*)&v->val;
    return 0.0f;
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a5bed0(
    NativeFunction5* self,  // src: GUESS (medium) (callback table read at +0x50)
    unsigned* target,  // src: GUESS (low) (passed to sub_140a56b20)
    Opaque_140a5bed0_ctx* ctx,  // src: GUESS (low) (first arg to callback)
    unsigned int id,  // src: GUESS (low) (second arg to callback)
    unsigned long long* result,  // src: GUESS (medium) (copy destination)
    BSScript__StackFrame* frame  // src: GUESS (medium) (stack frame; arg count at +0x38)
) {
    unsigned int argBase = BSScript_Stack_GetPageForFrame(frame->parent, frame);  // src: GUESS (medium) (base index of args)
    unsigned int argCount = frame->size;  // src: GUESS (medium) (number of args)

    long long objectArg;  // src: GUESS (medium) (first Papyrus arg)
    if (argCount) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, argBase);  // src: GUESS (low)
        objectArg = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)argVar);
        argCount = frame->size;
    } else {
        objectArg = 0;
    }

    void* text;  // src: GUESS (medium) (second Papyrus arg)
    if (argCount > 1) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, argBase);  // src: GUESS (low)
        text = BSScript_Variable_AsStringReference(argVar);
    } else {
        text = InputEvent_QUserEvent_7eed0();
    }

    unsigned int argCount2 = frame->size;  // src: GUESS (medium) (re-read arg count)
    float firstFloat;  // src: GUESS (medium) (third Papyrus arg, float)
    if (argCount2 > 2) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)2, argBase);  // src: GUESS (low)
        firstFloat = GetFloat(argVar);
        argCount2 = frame->size;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;  // src: GUESS (medium) (fourth Papyrus arg, float)
    if (argCount2 > 3) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)3, argBase);  // src: GUESS (low)
        secondFloat = GetFloat(argVar);
        argCount2 = frame->size;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat = 0.0f;  // src: GUESS (medium) (fifth Papyrus arg, float)
    if (argCount2 > 4) {
        Variant* argVar = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)4, argBase);  // src: GUESS (low)
        thirdFloat = GetFloat(argVar);
    }

    typedef void (*Callback)(void*, unsigned int, long long, long long, void*, float, float, float);
    Callback cb = (Callback)self->stub;  // src: GUESS (medium) (callback pointer from self+0x50)
    bool res = true;  // src: GUESS (medium) (success flag)
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(target);  // src: GUESS (medium) (resolved target object)
    if (obj) {
        cb(ctx, id, obj, objectArg, text, firstFloat, secondFloat, thirdFloat);
    } else {
        res = false;
    }

    unsigned long long* defVar = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium) (default variable)
    {
        TempVariable tmp(defVar);  // src: GUESS (medium) (scoped copy, destroyed at block end)
        BSScript_Variable_Assign(result, &tmp.v.type);
    }
    return (unsigned int)(bool)(res);
}
