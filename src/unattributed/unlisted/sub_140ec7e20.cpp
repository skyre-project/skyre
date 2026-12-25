// name: Pointer_Assign  // src: GUESS (confidence: low) (stores value into *slot and returns slot; generic pointer-assignment shape, no class context)
// sub_140ec7e20 -- store a pointer value into a slot and return the slot.

namespace {
// Struct_140ec7e20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e20_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec7e20_slot) == 0x8, "Struct_140ec7e20_slot layout");
}

// Opaque_140ec7e20_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec7e20_value;

extern "C" void* sub_140ec7e20(Struct_140ec7e20_slot* slot /* src: GUESS (high) */, Opaque_140ec7e20_value* value /* src: GUESS (high) */) {
    slot->unk00 = value;
    return slot;  // src: GUESS (low)
}
