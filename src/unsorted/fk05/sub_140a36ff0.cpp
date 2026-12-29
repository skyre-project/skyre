// name: BSScript::NativeFunction2<TESFaction,void,TESFaction *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a36ff0: native script function thunk unpacking (Object, Int) args and setting empty result Variable
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;

namespace {
struct Variant;
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(unsigned* var);  // 140a365d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
struct Variant {
    unsigned long long type;  // a type number, or the address of a class
    unsigned long long val;

    __forceinline Variant(unsigned long long* src) : type(0), val(0) {
        BSScript_Variable_Assign(this, src);
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a36ff0(NativeFunction2* nativeFunction /* src: GUESS (low) */, unsigned* baseVar /* src: GUESS (low) */, s64 vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int idx = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    unsigned int count = frame->size;
    long long factionObject;
    if (count) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, 0, idx);
        factionObject = BSScript_TypeTraits_TESFaction_ExtractFromVariable(v);
        count = frame->size;
    } else {
        factionObject = 0;
    }

    int intArgument;
    if (count > 1) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, idx);
        unsigned t = v[0];
        if (t >= 0x10) {
            bool isObjArr = (t - 0xB) <= 4 || (t & 1) != 0;
            t = isObjArr ? 0xB : 1;
        }
        if (t == 3)
            intArgument = v[2];
        else
            intArgument = 0;
    } else {
        intArgument = 0;
    }

    typedef void (*Callback)(long long, unsigned int, long long, long long, int);
    Callback fn = (Callback)nativeFunction->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction2)
    bool res = true;
    long long selfObj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(baseVar);
    if (selfObj)
        fn(vm, stackId, selfObj, factionObject, intArgument);
    else
        res = false;

    {
        Variant tmp((unsigned long long*)BSScript_GetNoneVariable());
        BSScript_Variable_Assign(outVariable, &tmp);
    }

    return (unsigned int)(bool)(res);
}
