// name: ConstructPointerElement  // src: GUESS (confidence: low) (zeroes a single pointer slot and returns it; eh-vector element constructor pattern, sole caller is T)
// sub_1401ec180 -- (no function head in the corpus: eh-vector element constructor) *p = 0; return p.

namespace {
// Struct_1401ec180_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ec180_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401ec180_slot) == 0x8, "Struct_1401ec180_slot layout");
}

extern "C" void* sub_1401ec180(Struct_1401ec180_slot* slot /* src: GUESS (medium) */) {
    slot->unk00 = 0;  // zero the pointer slot of the element being constructed
    return slot;  // src: GUESS (low)
}
