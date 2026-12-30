// name: NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::SetAt  // src: FO4_PDB (NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::SetAt, confidence: high; stands at the same place in 4 paired functions; 3 neighbours of the same source file paired; size 0.89; callees same 0, other 0)
// sub_140eee390: set element idx of a sparse u32 array (data +8, size u16 +0x12, nonzero count u16 +0x14).

namespace {
// Struct_140eee390_sparse: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eee390_sparse {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short freeIndex;               // 12  src: GUESS (medium)
    unsigned short elementCount;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140eee390_sparse) == 0x18, "Struct_140eee390_sparse layout");
}
extern "C" void sub_140eee390(Struct_140eee390_sparse* sparse /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (high) */, int* val /* src: GUESS (medium) */) {
    // Writing past the current size grows the array and fills the slot directly.
    if (idx >= sparse->freeIndex) {
        sparse->freeIndex = idx + 1;
        if (*val)
            ++sparse->elementCount;
        (((int*)sparse->items))[idx] = *val;
        return;
    }
    int* data = (int*)sparse->items;  // src: GUESS (medium)
    int old = data[idx];  // src: GUESS (medium)
    // Keep the nonzero count in sync when a slot changes between zero and nonzero.
    if (*val) {
        if (!old) {
            ++sparse->elementCount;
            data[idx] = *val;
            return;
        }
    } else if (old) {
        --sparse->elementCount;
    }
    data[idx] = *val;
}
