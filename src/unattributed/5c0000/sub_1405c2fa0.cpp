// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, clears on full removal)

namespace {
// Struct_1405c2fa0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c2fa0_list {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c2fa0_list) == 0x14, "Struct_1405c2fa0_list layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes removeCount elements starting at index from an int-element array (count at +0x10 bytes past header).
extern "C" void sub_1405c2fa0(Struct_1405c2fa0_list* list /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = list->count;  // src: GUESS (medium)
    int* countPtr = &list->count;  // src: GUESS (high)
    int flags = list->flags;  // src: GUESS (low)
    char* dataPtr = (char*)&list->entries;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: clear the count when the buffer is valid.
        if (flags >= 0)
            dataPtr = *(char**)dataPtr;
        if (dataPtr)
            *countPtr = 0;
    } else {
        int tailCount = count - index - removeCount;  // src: GUESS (medium)
        if (flags >= 0)
            dataPtr = *(char**)dataPtr;
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&list->count, dataPtr, index, index + removeCount, tailCount, 4);
        *countPtr -= removeCount;
    }
}
