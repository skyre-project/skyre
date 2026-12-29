// name: BSScript::NativeFunction1<TESObjectREFR,void,unsigned int>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@XI@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction1@VTESObjectREFR@@XI@BSScript)
// sub_140a58a80: BSScript native function callback wrapper (1 int/uint param, void return)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
struct BSScript__Stack;

// Opaque_140a58a80_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58a80_a3;

namespace {
struct Variant {
    unsigned long long q0;
    unsigned long long q1;
};
}  // namespace

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(unsigned long long* src) {
        v.q0 = 0;
        *(unsigned*)&v.q0 = 0;
        v.q1 = 0;
        BSScript_Variable_Assign(&v.q0, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline unsigned GetRawType(int* var) {
    unsigned t = *var;
    if (t < 0x10u)
        return t;
    bool isObj = (t - 0xBu) <= 4u || (t & 1u) != 0;
    return isObj ? 0xBu : 1u;
}
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140a58a80(NativeFunction1* boundFunction /* src: GUESS (medium) */, unsigned* objectVar /* src: GUESS (medium) */, Opaque_140a58a80_a3* callContext /* src: GUESS (medium) */, unsigned typeId /* src: GUESS (medium) */, unsigned long long* resultVar /* src: GUESS (medium) */, BSScript__StackFrame* callFrame /* src: GUESS (medium) */) {
    unsigned base = BSScript_Stack_GetPageForFrame(callFrame->parent, callFrame);
    int val;
    unsigned firstArg;
    if (callFrame->size > 0) {
        int* var = (int*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)callFrame->parent, callFrame, 0, base);
        if (GetRawType(var) == 3u)
            val = var[2];
        else
            val = 0;
        firstArg = (val < 0) ? 0u : (unsigned)val;
    } else {
        firstArg = 0;
    }

    typedef void(__fastcall * MethodFn)(void*, unsigned, long long, unsigned);
    MethodFn fn = (MethodFn)boundFunction->stub;  // src: GUESS (confidence: low) (read off the code: member none)
    bool ok = true;
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(objectVar);
    if (obj) {
        fn(callContext, typeId, obj, firstArg);
    } else {
        ok = false;
    }

    unsigned long long* defVar = (unsigned long long*)BSScript_GetNoneVariable();
    {
        ScopedVariant tmp(defVar);
        BSScript_Variable_Assign(resultVar, &tmp.v.q0);
    }
    return (unsigned int)(bool)(ok);
}
