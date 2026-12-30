// name: FormArray::Reset  // src: GUESS (confidence: low) (calls a base-class reset on self, then ElementArray::Clear on the member at offset 8)
// sub_1406313b0: call sub_1406313e0(this), then tail-jump sub_140632490(this + 8).

namespace {
// Struct_1406313b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406313b0_self {
    unsigned char _pad_0[0x8];
    unsigned char elements[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406313b0_self) == 0x10, "Struct_1406313b0_self layout");
}
extern "C" void BGSCellNumericIDArrayMap_Clear(void* p);  // 1406313e0
extern "C" long long ElementArray_Clear(void* p);  // 140632490

extern "C" long long sub_1406313b0(Struct_1406313b0_self* self /* src: GUESS (medium) */) {
    try {
        // sub_1406313e0 is ClearEntryTable, run on the object before the array is cleared.
        BGSCellNumericIDArrayMap_Clear(self);
    } catch (...) {
        throw;
    }
    // sub_140632490 is ElementArray::Clear, applied to the array at offset 8.
    return ElementArray_Clear(&self->elements);
}
