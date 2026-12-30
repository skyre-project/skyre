// name: BSSmallArray::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, memmoves tail down, decrements size at +0x18; sign bit of flags sel)
// sub_140ce31b0: conditional shift/clear of a1[6] via sub_140ce0980 (no EH frame)

namespace {
// Struct_140ce31b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce31b0_list {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int size;                          // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce31b0_list) == 0x1C, "Struct_140ce31b0_list layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140ce31b0(Struct_140ce31b0_list* list /* src: GUESS (low) */, int index /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int size = list->size;  // src: GUESS (medium) element count stored at +0x18
    int* sizeSlot = &list->size;  // src: GUESS (medium) pointer to the count field
    int flags = list->flags;  // src: GUESS (low) sign bit selects inline vs heap storage
    char* buffer = (char*)&list->entries;  // src: GUESS (medium) inline data or heap pointer
    if (count == size) {
        // removing the whole array: free heap storage if present, then reset count
        if (flags >= 0)
            buffer = *(char**)buffer;
        if (buffer)
            *sizeSlot = 0;
    } else {
        int remaining = size - index - count;  // src: GUESS (medium) elements after the removed range
        if (flags >= 0)
            buffer = *(char**)buffer;
        BSTArrayBase_MoveItems(sizeSlot, buffer, index, index + count, remaining, 4);
        *sizeSlot -= count;
    }
}
