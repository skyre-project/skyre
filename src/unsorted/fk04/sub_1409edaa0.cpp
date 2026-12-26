// name: `anonymous namespace'::SingleSimpleArgument<float>::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
// sub_1409edaa0: packs float at self+8 into a Variant and stores it into a 1-element array
#include "types/SingleSimpleArgument.h"
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long type;
    unsigned long long val;
    ~Variant();
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(Arr* a, unsigned n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

union BitCast {
    unsigned long long q;
    unsigned int d;
    float f;
};
}  // namespace

extern "C" bool sub_1409edaa0(SingleSimpleArgument* self, Arr* a) {
    TagScope tag(0x14);
    BSTArray_T_SetSize(a, 1u);
    {
        float f = self->argument;
        Variant v;
        BitCast bc;
        bc.q = 0;
        bc.d = 4;
        v.type = bc.q;
        bc.f = f;
        v.val = bc.d;
        BSScript_Variable_Assign(a->data, &v.type);
    }
    return true;
}
