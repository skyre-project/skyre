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
extern "C" long long BSScript_TypeTraits_TESFaction_ExtractFromVariable(unsigned* a1);  // 140a365d0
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
extern "C" unsigned int sub_140a36ff0(NativeFunction2* a1, unsigned* a2, s64 a3, unsigned int a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned int idx = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned int count = a6->size;
    long long arg0;
    if (count) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, 0, idx);
        arg0 = BSScript_TypeTraits_TESFaction_ExtractFromVariable(v);
        count = a6->size;
    } else {
        arg0 = 0;
    }

    int arg1;
    if (count > 1) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)1, idx);
        unsigned t = v[0];
        if (t >= 0x10) {
            bool isObjArr = (t - 0xB) <= 4 || (t & 1) != 0;
            t = isObjArr ? 0xB : 1;
        }
        if (t == 3)
            arg1 = v[2];
        else
            arg1 = 0;
    } else {
        arg1 = 0;
    }

    typedef void (*Callback)(long long, unsigned int, long long, long long, int);
    Callback fn = (Callback)a1->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction2)
    bool res = true;
    long long selfObj = BSScript_TypeTraits_TESFaction_ExtractFromVariable(a2);
    if (selfObj)
        fn(a3, a4, selfObj, arg0, arg1);
    else
        res = false;

    {
        Variant tmp((unsigned long long*)BSScript_GetNoneVariable());
        BSScript_Variable_Assign(a5, &tmp);
    }

    return (unsigned int)(bool)(res);
}
