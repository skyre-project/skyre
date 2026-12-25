// name: InitNullPointerSlot  // src: GUESS (confidence: low) (writes null into the pointer slot and returns the same slot; no class context)
// sub_140ec7e00 -- null-initialise a pointer-sized slot and return it.

namespace {
// Struct_140ec7e00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e00_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec7e00_slot) == 0x8, "Struct_140ec7e00_slot layout");
}

extern "C" void* sub_140ec7e00(Struct_140ec7e00_slot* slot /* src: GUESS (medium) */) {
    slot->unk00 = 0;
    return slot;  // src: GUESS (low)
}
