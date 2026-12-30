// name: BSSmallArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range and shifts tail via memmove helper; count at +0x10, 8-byte elements)

namespace {
// Struct_1402fe700_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fe700_array {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char storage[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int elementCount;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402fe700_array) == 0x14, "Struct_1402fe700_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes removeCount elements at index from a count-prefixed array of 8-byte elements.
extern "C" unsigned long long sub_1402fe700(Struct_1402fe700_array* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned elementCount = array->elementCount;  // src: GUESS (medium) element count at +0x10
    char* storage = (char*)&array->storage;  // src: GUESS (medium) inline storage or heap pointer
    if (removeCount == (int)elementCount) {
        // removing everything: reset the count when storage is valid
        if (array->allocFlags >= 0) storage = *(char**)storage;
        if (storage) array->elementCount = 0;
        return elementCount;  // src: GUESS (low)
    }
    int tailCount = (int)elementCount - index - removeCount;  // src: GUESS (medium) elements after the removed range
    if (array->allocFlags >= 0) storage = *(char**)storage;
    BSTArrayBase_MoveItems(&array->elementCount, storage, index, index + removeCount, tailCount, 8);
    array->elementCount -= removeCount;
    return 0;
}
