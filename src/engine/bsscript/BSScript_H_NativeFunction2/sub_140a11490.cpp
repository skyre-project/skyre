// name: BSScript::NativeFunction2<Actor,void,Actor *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a11490: Papyrus native function binder dispatch (void return, Object* + int args)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
struct BSScript__Stack;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant(unsigned long long* src);
    __forceinline ~Variant();
};

struct Frame {
    char* v2;
    char pad[0x30];
    unsigned count;
};

__forceinline unsigned GetVarType(const unsigned* v) {
    unsigned t = *v;
    if (t >= 0x10u) {
        bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;
        t = 1u;
        if (b)
            t = 0xBu;
    }
    return t;
}
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
__forceinline Variant::Variant(unsigned long long* src) {
    type = 0;
    *(unsigned*)&type = 0;
    val = 0;
    BSScript_Variable_Assign(&type, src);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a11490(NativeFunction2* binder /* src: GUESS (low) */, unsigned* objHandle /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* cbUser /* src: GUESS (low) */, unsigned cbTag /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, Frame* frame /* src: GUESS (medium) */) {
    unsigned baseIdx = BSScript_Stack_GetPageForFrame(frame->v2, frame);  // src: GUESS (low)
    unsigned argCount = frame->count;  // src: GUESS (medium)
    long long firstArg;  // src: GUESS (low)
    if (argCount) {
        unsigned* argVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->v2, frame, nullptr, baseIdx);  // src: GUESS (low)
        firstArg = BSScript_TypeTraits_Actor_ExtractFromVariable(argVar);
        argCount = frame->count;
    } else {
        firstArg = 0;
    }

    int secondArg;  // src: GUESS (low)
    if (argCount > 1) {
        unsigned* argVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->v2, frame, (void*)1, baseIdx);  // src: GUESS (low)
        if (GetVarType(argVar) == 3)
            secondArg = argVar[2];
        else
            secondArg = 0;
    } else {
        secondArg = 0;
    }

    // Callback pointer lives at binder+0x50, past the fields the NativeFunction2 prefix header describes.
    typedef void (*Callback)(void*, unsigned, long long, long long, int);
    Callback callback = (Callback)binder->stub;  // src: GUESS (medium)
    bool invoked = true;  // src: GUESS (low)
    long long target = BSScript_TypeTraits_Actor_ExtractFromVariable(objHandle);  // src: GUESS (low)
    if (target)
        callback(cbUser, cbTag, target, firstArg, secondArg);
    else
        invoked = false;

    {
        Variant retVar((unsigned long long*)BSScript_GetNoneVariable());  // src: GUESS (low)
        BSScript_Variable_Assign(outResult, &retVar.type);
    }
    return (unsigned int)(bool)(invoked);
}
