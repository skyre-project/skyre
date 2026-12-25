// name: bnet::(unknown)::IsUnk1D1Set  // src: GUESS (confidence: low) (only reached through sub_141468b60, slot 7 of the vtable at 141b1c858 (no RTTI), which passes this + 0x10; reads one flag of the object behind a double pointer)
// sub_14147b3a0: true if the object that the member points to (through a pointer to a pointer) exists and has its flag at 0x1D1 set.
namespace {
// Struct_14147b3a0_object: src: SHAPE
struct Struct_14147b3a0_object {
    unsigned char _pad_000[0x1D1];
    bool unk1D1;  // 1D1
};
static_assert(sizeof(Struct_14147b3a0_object) == 0x1D2, "Struct_14147b3a0_object layout");

// Struct_14147b3a0_self: src: SHAPE
struct Struct_14147b3a0_self {
    Struct_14147b3a0_object** object;  // 00
};
}  // namespace

extern "C" bool sub_14147b3a0(Struct_14147b3a0_self* self /* src: GUESS (high) */) {
    const Struct_14147b3a0_object* object = *self->object;  // src: GUESS (high)
    return object && object->unk1D1;
}
