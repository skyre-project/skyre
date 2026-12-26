// name: BSScript::NativeFunction2<Actor,void,unsigned int,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11140: Papyrus native callback binder thunk (2 optional uint args, void return)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;

namespace {
struct Variant;
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {

struct VarView {
    unsigned int type;
    unsigned int pad4;
    int val;
    unsigned int padC;

    __forceinline unsigned int GetType() const {
        unsigned int t = type;
        if (t < 0x10)
            return t;
        bool isObjArray = ((unsigned int)(t - 0xB) <= 4) || ((t & 1) != 0);
        return isObjArray ? 0xBu : 1u;
    }

    __forceinline unsigned int AsUInt() const {
        int v = (GetType() == 3) ? val : 0;
        return (v < 0) ? 0u : (unsigned int)v;
    }
};

struct Variant {
    unsigned long long type;
    unsigned long long data;

    __forceinline Variant(unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        data = 0;
        BSScript_Variable_Assign(&type, src);
    }

    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a11140(NativeFunction2* a1, unsigned int* a2, s64 a3, unsigned int a4, unsigned long long* a5, BSScript__StackFrame* a6) {
    unsigned int offset = BSScript_Stack_GetPageForFrame(a6->parent, a6);
    unsigned int count = a6->size;

    unsigned int arg0;
    if (count != 0) {
        VarView* v0 = (VarView*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, nullptr, offset);
        arg0 = v0->AsUInt();
        count = a6->size;
    } else {
        arg0 = 0;
    }

    unsigned int arg1;
    if (count > 1) {
        VarView* v1 = (VarView*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)a6->parent, a6, (void*)1, offset);
        arg1 = v1->AsUInt();
    } else {
        arg1 = 0;
    }

    typedef void(__fastcall * CallbackFn)(long long, unsigned int, long long, unsigned int, unsigned int);
    CallbackFn fn = (CallbackFn)a1->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    bool ok = true;

    long long obj = BSScript_TypeTraits_Actor_ExtractFromVariable(a2);
    if (obj) {
        fn(a3, a4, obj, arg0, arg1);
    } else {
        ok = false;
    }

    {
        unsigned long long* emptyVar = (unsigned long long*)BSScript_GetNoneVariable();
        Variant tmp(emptyVar);
        BSScript_Variable_Assign(a5, &tmp.type);
    }

    return (unsigned int)(bool)(ok);
}
