// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: low) (removes a count-sized range at index, shifts tail via helper, decrements count at +0x18, returns old)
// Adjusts the count at +0x18 of a buffer object: zero it when it equals a3 and a base is set, else shift elements via sub_140ce0980 and subtract a3.

namespace {
// Struct_1406c2470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c2470_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406c2470_self) == 0x20, "Struct_1406c2470_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1406c2470(Struct_1406c2470_self* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    int* countPtr = (int*)&self->count;  // src: GUESS (medium)
    long long base = self->entries;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Whole range removed: clear the count only if a base buffer exists.
        if (base)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range (ArrayBase::MoveElements, sub_140ce0980).
        BSTArrayBase_MoveItems(&self->count, (char*)base, index, index + removeCount, (int)count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
    return count;
}
