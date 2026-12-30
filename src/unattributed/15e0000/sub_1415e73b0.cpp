// name: UI_element::GetListeners  // src: GUESS (confidence: low) (returns a copy of the pointer vector at +0x38)
// sub_1415e73b0: calls sub_14012c5c0(a2, a1 + 0x38) and returns a2

namespace {
// Struct_1415e73b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e73b0_self {
    unsigned char _pad_0[0x38];
    long long entries;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e73b0_self) == 0x40, "Struct_1415e73b0_self layout");
}

// Opaque_1415e73b0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e73b0_dst;
extern "C" long long* std_vector_T_ctor_2c5c0(void* self, const void* other);  // 14012c5c0

// Returns the second argument after the callee fills it in from the object's +0x38 subobject.
extern "C" long long sub_1415e73b0(Struct_1415e73b0_self* self /* src: GUESS (medium) */, Opaque_1415e73b0_dst* dst /* src: GUESS (medium) */) {
    std_vector_T_ctor_2c5c0(dst, &self->entries);
    return (long long)dst;
}
