// name: BSScript::NativeFunction9<BGSMessage,bool,float,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction9@VBGSMessage@@_NMMMMMMMMM@BSScript +1 more)
// sub_140a1ab30: BSScript native function binder thunk (9 float args, returns bool)
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction9.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Stack;

namespace {
struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}  // namespace

extern "C" __int64 BSScript_TypeTraits_BGSMessage_ExtractFromVariable(int* variant);  // 140a1a660
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct VariableRaw {
    unsigned int type;
    unsigned int pad;
    float f;
    unsigned int pad2;
};

__forceinline unsigned int GetRawType(const VariableRaw* v) {
    unsigned int t = v->type;
    if (t >= 0x10) {
        bool isObjArr = ((t - 11) <= 4) || ((t & 1) != 0);
        t = isObjArr ? 11u : 1u;
    }
    return t;
}

__forceinline float UnpackFloat(const VariableRaw* v) {
    if (GetRawType(v) == 4)
        return v->f;
    return 0.0f;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140a1ab30(NativeFunction9* nativeFunction /* src: GUESS (low) */, int* baseVar /* src: GUESS (low) */, s64 vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariable /* src: GUESS (low) */, BSScript__StackFrame* frame /* src: GUESS (low) */) {
    unsigned int base = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    unsigned int count = frame->size;

    float firstFloat;
    if (count > 0) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, nullptr, base);
        firstFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;
    if (count > 1) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)1, base);
        secondFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;
    if (count > 2) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)2, base);
        thirdFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        thirdFloat = 0.0f;
    }

    float fourthFloat;
    if (count > 3) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)3, base);
        fourthFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        fourthFloat = 0.0f;
    }

    float fifthFloat;
    if (count > 4) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)4, base);
        fifthFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        fifthFloat = 0.0f;
    }

    float sixthFloat;
    if (count > 5) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)5, base);
        sixthFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        sixthFloat = 0.0f;
    }

    float seventhFloat;
    if (count > 6) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)6, base);
        seventhFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        seventhFloat = 0.0f;
    }

    float eighthFloat;
    if (count > 7) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)7, base);
        eighthFloat = UnpackFloat(v);
        count = frame->size;
    } else {
        eighthFloat = 0.0f;
    }

    float ninthFloat = 0.0f;
    if (count > 8) {
        const VariableRaw* v = (const VariableRaw*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)frame->parent, frame, (void*)8, base);
        ninthFloat = UnpackFloat(v);
    }

    typedef bool(__fastcall * CallbackFn)(
        __int64, unsigned int, __int64,
        float, float, float, float, float, float, float, float, float);

    CallbackFn fn = *(CallbackFn*)&nativeFunction->stub;
    __int64 obj = BSScript_TypeTraits_BGSMessage_ExtractFromVariable(baseVar);
    if (!obj)
        return false;

    bool res = fn(vm, stackId, obj, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat, seventhFloat, eighthFloat, ninthFloat);

    u64 typeSlot = 0;
    *(unsigned int*)&typeSlot = 5;
    Variant tmp{typeSlot, res ? 1ull : 0ull};
    BSScript_Variable_Assign(outVariable, &tmp.type);
    return true;
}
