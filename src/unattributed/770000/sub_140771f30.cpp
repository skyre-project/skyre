// name: BSSmallArray::RemoveRange  // src: GUESS (confidence: medium) (erases a count-prefixed range at +0x28 with 0x10 elements, compacting via sub_140ce0980; header sign)
// sub_140771f30: conditional shift/compact of a count-prefixed array at this+0x28 (calls sub_140ce0980 when a3 != count).

namespace {
// Struct_140771f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140771f30_self {
    int header;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char storage[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140771f30_self) == 0x30, "Struct_140771f30_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140771f30(Struct_140771f30_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int* count = (int*)&self->count;  // src: GUESS (medium) element count at +0x28
    int header = self->header;  // src: GUESS (low) sign bit selects inline vs heap storage
    char* data = (char*)&self->storage;  // src: GUESS (medium) inline buffer, or heap pointer when header < 0
    if (removeCount == *count) {
        // Removing everything: just reset the count if there is storage.
        if (header >= 0)
            data = *(char**)data;
        if (data)
            *count = 0;
    } else {
        int remaining = *count - index - removeCount;  // src: GUESS (medium) elements after the removed range
        if (header >= 0)
            data = *(char**)data;
        BSTArrayBase_MoveItems(&self->count, data, index, index + removeCount, remaining, 0x10);
        *count -= removeCount;
    }
}
