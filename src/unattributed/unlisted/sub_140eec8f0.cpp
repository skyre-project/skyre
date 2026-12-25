// name: BSTSmartPointer_ElementCtor  // src: GUESS (confidence: low) (zeroes one 8-byte slot and returns it, matching an array element constructor for smart pointers)
// sub_140eec8f0 -- element ctor for an array of 8-byte smart-pointer slots: zero the slot, return it.

namespace {
// Struct_140eec8f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eec8f0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140eec8f0_slot) == 0x8, "Struct_140eec8f0_slot layout");
}

extern "C" void* sub_140eec8f0(Struct_140eec8f0_slot* slot) {
    slot->unk00 = 0;
    return slot;
}
