// name: FourPointerContainer::FourPointerContainer  // src: GUESS (confidence: low) (sets four pointers to null; LoadFaceGenNode builds its lists with it)
// sub_14042a190: clears a 0x20-byte block of four pointers, then sets the second pointer to the first (end = begin).
// It returns the block.

namespace {
// Struct_14042a190_block: four pointer-sized fields; +08 is set from +00 like an end/begin pair; src: SHAPE (class not known)
struct Struct_14042a190_block {
    void* unk00;                        // 00  // src: GUESS (confidence: low) (begin)
    void* unk08;                        // 08  // src: GUESS (confidence: low) (end, copied from +00)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14042a190_block) == 0x20, "Struct_14042a190_block layout");
}

extern "C" Struct_14042a190_block* sub_14042a190(Struct_14042a190_block* self /* src: GUESS (high) */) {
    self->unk00 = nullptr;
    self->unk08 = nullptr;
    self->unk10 = nullptr;
    self->unk18 = nullptr;
    self->unk08 = self->unk00;
    return self;
}
