// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_1403ec670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ec670_self {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403ec670_self) == 0x18, "Struct_1403ec670_self layout");
}
struct Opaque_140ce0980_self;
// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail of data, count array at this+0x10 with elemSize 8, then decrements count by removeCount)
// sub_1403ec670: shrink-or-remove a range in a (data, count) array at this+0x10; returns count

// Opaque_1403ec670_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ec670_base;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1403ec670(Struct_1403ec670_self* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int* countPtr = &self->count;  // src: GUESS (high)
    __int64 count = *countPtr;  // src: GUESS (medium)
    Opaque_1403ec670_base* base = (Opaque_1403ec670_base*)self->entries;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // removing the whole range empties the array
        if (base)
            *countPtr = 0;
    } else {
        // shift the tail down over the removed range (ArrayBase::MoveElements)
        count = ((__int64 (*)(void*, char*, int, int, int, int))BSTArrayBase_MoveItems)(countPtr, (char*)base, index, index + removeCount, (int)count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
    return count;
}
