// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts tail via sub_140ce0980, decrements size at +0xE8)
// Index-count shift helper: if a3 == count at +0xE8, clear it (after a call); else shift elements via sub_140ce0980 and subtract a3.

namespace {
// Struct_14093fb20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093fb20_self {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0xE0];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int elemCount;                 // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_14093fb20_self) == 0xF0, "Struct_14093fb20_self layout");
}
extern "C" void BSTSmallArray_LoadedInventoryModel_7_DestroyItems(void* self, unsigned int edx, unsigned int r8);  // 14093f8d0: ReleaseEntryRange
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" void sub_14093fb20(Struct_14093fb20_self* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    void* dataBase = &self->entries;  // src: GUESS (medium)
    unsigned elemCount = self->elemCount;  // src: GUESS (medium)
    if (count == elemCount) {
        // Removing the whole tail: release all entries and reset the count.
        if (self->allocFlags >= 0)
            dataBase = *(void**)dataBase;
        if (dataBase) {
            BSTSmallArray_LoadedInventoryModel_7_DestroyItems(self, 0, elemCount);
            self->elemCount = 0;
        }
    } else {
        BSTSmallArray_LoadedInventoryModel_7_DestroyItems(self, index, count);
        int shiftCount = (int)self->elemCount - (int)index - (int)count;  // src: GUESS (low)
        if (self->allocFlags >= 0)
            dataBase = *(void**)dataBase;
        BSTArrayBase_MoveItems(&self->elemCount, dataBase, index, index + count, shiftCount, 0x20);
        self->elemCount -= count;
    }
}
