// name: Array_EraseRange  // src: GUESS (confidence: medium) (destroys removeCount 16-byte elements at index, shifts tail via sub_140ce0980, decrements count at +)
// Array range erase/shift helper: destroys a3 elements at a2 and shifts the tail via sub_140ce0980 (count at +0xB8, data ptr at +8, inline if *self<0).
#include <stddef.h>

namespace {
// Struct_141216f00_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141216f00_array {
    int storageWord;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xA8];
    int count;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216f00_array) == 0xC0, "Struct_141216f00_array layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_141216f00(Struct_141216f00_array* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    typedef void (*ElemFn)(void*);
    Struct_141216f00_array* array = self;  // src: GUESS (medium)
    int storageWord = array->storageWord;  // src: GUESS (low)
    int* countPtr = &array->count;  // src: GUESS (high)
    int count = *countPtr;  // src: GUESS (medium)
    char* dataSlot = (char*)&array->entries;  // src: GUESS (low)
    char* dataBase = (char*)&array->entries;  // src: GUESS (low)
    if (removeCount == (unsigned int)count) {
        // Erasing the whole array: destroy every element, then reset count.
        if (storageWord >= 0)
            dataBase = (char*)array->entries;
        if (dataBase) {
            if (storageWord >= 0)
                dataSlot = (char*)array->entries;
            if (count) {
                int n = count;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(dataSlot);
                    dataSlot += 0x10;
                    --n;
                } while (n);
            }
            *countPtr = 0;
        }
    } else {
        if (storageWord >= 0)
            dataBase = (char*)array->entries;
        char* elemPtr = dataBase + ((size_t)index << 4);  // src: GUESS (medium)
        if (removeCount) {
            unsigned int n = removeCount;  // src: GUESS (medium)
            do {
                BSFixedString_Release(elemPtr);
                elemPtr += 0x10;
                --n;
            } while (n);
            count = *countPtr;
            storageWord = array->storageWord;
        }
        int tailCount = count - (int)index - (int)removeCount;  // src: GUESS (medium)
        if (storageWord >= 0)
            dataSlot = (char*)array->entries;
        BSTArrayBase_MoveItems(countPtr, dataSlot, index, index + removeCount, tailCount, 0x10);
        *countPtr -= (int)removeCount;
    }
}
