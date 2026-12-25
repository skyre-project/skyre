// name: BSScript::UnlinkedTypes::Function::SetArgument  // src: FO4_PDB (order: between 1414d9530 and 1414d9630; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 137, here 139)
// sub_1414d9590: sets BSFixedString pair at index a2 in arrays at +0x28 and +0x48
#include <stdint.h>

// Opaque_1414d9590_firstValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9590_firstValue;

// Opaque_1414d9590_secondValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9590_secondValue;

namespace {
// Struct_1414d9590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d9590_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x18];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1414d9590_self) == 0x50, "Struct_1414d9590_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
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

// sets the TLS alloc tag for the duration of both calls
extern "C" char** sub_1414d9590(Struct_1414d9590_self* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, Opaque_1414d9590_firstValue* firstValue /* src: GUESS (low) */, Opaque_1414d9590_secondValue* secondValue /* src: GUESS (low) */) {
    TagScope scope(0x17);
    size_t idx = index;  // src: GUESS (medium)
    BSFixedString_assign_b11e0((char**)self->unk28 + idx, firstValue);
    return (char**)BSFixedString_assign_b11e0((char**)self->unk48 + idx, secondValue);
}
