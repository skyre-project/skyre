// name: Array_RemoveRange  // src: GUESS (confidence: low) (removes count elements at index by shifting the tail via sub_140ce0980 and decrementing the count at)
// sub_140861850: if a3 == count, clear count when data is non-null; else shift elements via sub_140ce0980 and count -= a3.

namespace {
// Struct_140861850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140861850_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140861850_self) == 0x18, "Struct_140861850_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: src: GUESS (medium) (parameter names inferred from the call below)

extern "C" void sub_140861850(Struct_140861850_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    char* data = (char*)self->entries;  // src: GUESS (medium) array base at +0x00
    if (count == (int)size) {
        if (data)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, (int)size - index - count, 0x24);
        self->size -= count;
    }
}
