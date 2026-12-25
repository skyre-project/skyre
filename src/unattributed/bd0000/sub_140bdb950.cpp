// name: BSTSmallArray::RemoveRange  // src: GUESS (confidence: medium) (erases a count-sized range shifting the tail via helper, decrements count at +0x20, sign bit of +0 s)
// sub_140bdb950: erase-range helper on a container (count at +0x20, base ptr at +8, flag int at +0).

namespace {
// Struct_140bdb950_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb950_base {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140bdb950_base) == 0x8, "Struct_140bdb950_base layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140bdb950(char* base, int eraseIndex /* src: GUESS (medium) */, int eraseCount /* src: GUESS (medium) */) {
    int* countPtr = (int*)(base + 0x20);  // src: GUESS (medium) element count at +0x20
    int oldCount = *countPtr;  // src: GUESS (medium) count before erase
    int flag = *(int*)base;  // src: GUESS (low) sign bit selects inline vs heap storage
    char* storage = base + 8;  // src: GUESS (medium) pointer slot at +8
    if (eraseCount == oldCount) {
        if (flag >= 0)
            storage = *(char**)storage;
        if (storage)
            *countPtr = 0;
    } else {
        int tailCount = oldCount - eraseIndex - eraseCount;  // src: GUESS (medium) elements after the range
        if (flag >= 0)
            storage = *(char**)storage;
        BSTArrayBase_MoveItems(base + 0x20, storage, eraseIndex, eraseIndex + eraseCount, tailCount, 0x18);
        *countPtr -= eraseCount;
    }
    return oldCount;
}
