// name: BSScript::UnlinkedTypes::Function::SetLocal  // src: FO4_PDB (order: between 1414d9630 and 1414d9830; position, no other candidate close, 1 direct neighbour paired; FO4 size 140, here 142)
// sub_1414d9690: sets BSFixedString pair at index a2 in arrays at +0x68 and +0x88
#include <stdint.h>

// Opaque_1414d9690_firstValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9690_firstValue;

// Opaque_1414d9690_secondValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9690_secondValue;

namespace {
// Struct_1414d9690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d9690_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x18];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1414d9690_self) == 0x90, "Struct_1414d9690_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// BSFixedString::operator=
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

extern "C" char** sub_1414d9690(Struct_1414d9690_self* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, Opaque_1414d9690_firstValue* firstValue /* src: GUESS (low) */, Opaque_1414d9690_secondValue* secondValue /* src: GUESS (low) */) {
    TagScope scope(0x17);  // src: GUESS (low) -- RAII tag for the duration of the assignments
    size_t idx = index;  // src: GUESS (medium) -- widened index used for element offsets
    BSFixedString_assign_b11e0((char**)self->unk68 + idx, firstValue);
    return (char**)BSFixedString_assign_b11e0((char**)self->unk88 + idx, secondValue);
}
