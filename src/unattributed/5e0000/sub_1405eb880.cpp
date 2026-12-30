// name: BSTSmallArray_RemoveRange  // src: GUESS (confidence: medium) (removes a range by shifting tail elements with memmove-like helper, decrements count at +0x18, handl)
// Removes removeCount elements at index: resets the count when the whole array is removed, otherwise shifts the tail down and decrements the count.

namespace {
// Struct_1405eb880_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eb880_obj {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405eb880_obj) == 0x20, "Struct_1405eb880_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1405eb880(Struct_1405eb880_obj* self, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    Struct_1405eb880_obj* obj = self;  // src: GUESS (high)
    int count = obj->count;  // src: GUESS (medium)
    int* countPtr = &obj->count;  // src: GUESS (medium)
    int flags = obj->flags;  // src: GUESS (low)
    char* data = (char*)&obj->entries;  // src: GUESS (low)
    if (removeCount == count) {
        // Removing everything: reset the count, but only if there is storage.
        if (flags >= 0) data = *(char**)data;
        if (data) *countPtr = 0;
    } else {
        int tail = count - index - removeCount;  // src: GUESS (medium)
        if (flags >= 0) data = *(char**)data;
        BSTArrayBase_MoveItems(&self->count, data, index, index + removeCount, tail, 8);
        *countPtr -= removeCount;
    }
}
