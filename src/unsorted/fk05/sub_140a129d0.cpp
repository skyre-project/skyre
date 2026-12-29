// name: BSScript::NativeFunction9<Actor,void,Actor *,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a129d0: Papyrus native function binder thunk (1 object + 8 floats, void return)
#include "types/NativeFunction9.h"
#include <stdint.h>
struct BSScript__Stack;

// Opaque_140a129d0_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a129d0_noneVar;

// Opaque_140a129d0_vm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a129d0_vm;

namespace {
struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline Variant() : type(0) {
        *(uint32_t*)&type = 0;
        val = 0;
    }
    __forceinline ~Variant();
};
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct StackFrame {
    char* vm;
    char pad[0x30];
    uint32_t argCount;
};

__forceinline uint32_t GetVarType(const uint32_t* v) {
    uint32_t t = *v;
    if (t >= 0x10) {
        bool isArr = ((t - 0xB) <= 4) || ((t & 1) != 0);
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}

__forceinline float UnpackFloat(StackFrame* frame, uintptr_t index, unsigned offset) {
    const uint32_t* v = (const uint32_t*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->vm, frame, (void*)index, offset);
    if (GetVarType(v) == 4)
        return *(const float*)(v + 2);
    return 0.0f;
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140a129d0(
    NativeFunction9* self,
    unsigned* baseVar,
    Opaque_140a129d0_vm* vm,
    unsigned stackId,
    unsigned long long* retVal,
    StackFrame* frame) {
    unsigned offset = BSScript_Stack_GetPageForFrame(frame->vm, frame);

    long long actor = 0;
    if (frame->argCount) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->vm, frame, nullptr, offset);
        actor = BSScript_TypeTraits_Actor_ExtractFromVariable(v);
    }

    float firstFloat = (frame->argCount > 1) ? UnpackFloat(frame, 1, offset) : 0.0f;
    float secondFloat = (frame->argCount > 2) ? UnpackFloat(frame, 2, offset) : 0.0f;
    float thirdFloat = (frame->argCount > 3) ? UnpackFloat(frame, 3, offset) : 0.0f;
    float fourthFloat = (frame->argCount > 4) ? UnpackFloat(frame, 4, offset) : 0.0f;
    float fifthFloat = (frame->argCount > 5) ? UnpackFloat(frame, 5, offset) : 0.0f;
    float sixthFloat = (frame->argCount > 6) ? UnpackFloat(frame, 6, offset) : 0.0f;
    float seventhFloat = (frame->argCount > 7) ? UnpackFloat(frame, 7, offset) : 0.0f;
    float eighthFloat = (frame->argCount > 8) ? UnpackFloat(frame, 8, offset) : 0.0f;

    typedef void (*CallbackFn)(void*, unsigned, long long, long long, float, float, float, float, float, float, float, float);
    CallbackFn cb = (CallbackFn)self->stub;  // src: GUESS (confidence: low) (read off the code: member NativeFunction9)

    bool ok = true;
    long long baseObj = BSScript_TypeTraits_Actor_ExtractFromVariable(baseVar);
    if (baseObj) {
        cb(vm, stackId, baseObj, actor, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat, seventhFloat, eighthFloat);
    } else {
        ok = false;
    }

    Opaque_140a129d0_noneVar* noneVar = (Opaque_140a129d0_noneVar*)BSScript_GetNoneVariable();
    Variant tmp;
    BSScript_Variable_Assign(&tmp, noneVar);
    BSScript_Variable_Assign(retVal, &tmp);
    return (unsigned int)(bool)(ok);
}
