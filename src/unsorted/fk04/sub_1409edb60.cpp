// name: `anonymous namespace'::SingleSimpleArgument<bool>::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
// sub_1409edb60: resizes output variable array to 1 and copies a boolean BSScript::Variable into element 0
#include "types/SingleSimpleArgument.h"
#include <stdint.h>

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct TypeInfo {
    uint64_t raw;
    __forceinline TypeInfo(uint32_t t) : raw(0) {
        *(uint32_t*)&raw = t;
    }
};

struct Variant;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Variant {
    uint64_t type;
    uint64_t val;

    __forceinline Variant(bool b) {
        TypeInfo ti(5);
        type = ti.raw;
        val = b;
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" bool sub_1409edb60(SingleSimpleArgument* self, Arr* output /* src: GUESS (medium) */) throw(...) {
    TagScope scope(0x14);
    BSTArray_T_SetSize(output, 1u);
    {
        Variant v(((const char*)self)[8] != 0);
        BSScript_Variable_Assign(output->data, &v);
    }
    return true;
}
