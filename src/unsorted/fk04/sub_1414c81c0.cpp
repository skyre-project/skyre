// name: BSScript::Internal::`anonymous namespace'::OneVariableArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1414c81c0: resizes array at a2 to 1 under TLS alloc tag 0x14 and initializes element from a1 + 8
#include "types/BSScript__Internal___A0x16aab8a9__OneVariableArgument.h"
#include <stdint.h>

namespace {
// Struct_1414c81c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c81c0_self {
    unsigned char _pad_0[0x8];
    unsigned long long argument;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c81c0_self) == 0x10, "Struct_1414c81c0_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* vtbl;
    unsigned long long* data;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

extern "C" bool sub_1414c81c0(BSScript__Internal___A0x16aab8a9__OneVariableArgument* self, Arr* output /* src: GUESS (medium) */) {
    TagScope scope(0x14);
    BSTArray_T_SetSize(output, 1u);
    BSScript_Variable_Assign(output->data, &((Struct_1414c81c0_self*)self)->argument);
    return true;
}
