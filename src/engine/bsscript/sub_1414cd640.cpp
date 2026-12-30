// name: BSTArray<BSFixedString>::Resize  // src: GUESS (confidence: medium) (resizes array at +0x18 size, reserves via Init/Grow with element size 8, releases or fills BSFixedSt)
#include "skd_ints.h"
// sub_1414cd640 -- BSTArray<BSFixedString>::Resize(arr, newSize) -> bool. Layout: data +8, capacity u32 +0x10,
// size u32 +0x18. Shrinking releases the dropped strings, growing reserves (sub_140ce1010 / sub_140ce10a0, element
// size 8) and fills the new tail with the empty string. A failed reserve returns false and leaves the size alone.

namespace {
// Struct_1414cd640_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cd640_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int size;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414cd640_arr) == 0x20, "Struct_1414cd640_arr layout");
}
extern "C" {
void BSFixedString_Release(void* fs);
bool BSScrapArrayAllocator_Allocate(void* arr, unsigned cap, unsigned elemSize);
bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned cap, unsigned count, int a, int b, int elemSize);
void ConstructFixedStringRange(void* arr, unsigned first, unsigned count);
void BSTArray_BSFixedString_ReleaseRange(void* arr, unsigned first, unsigned count);
}

extern "C" bool sub_1414cd640(Struct_1414cd640_arr* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    Struct_1414cd640_arr* self = arr;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (!newSize) {
        char* data = (char*)arr->entries;  // src: GUESS (medium)
        if (data) {
            unsigned count = arr->size;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(data);
                    data += 8;
                    --remaining;
                } while (remaining);
            }
        }
        goto done;
    }
    {
        unsigned oldSize = arr->size;  // src: GUESS (medium)
        if (newSize == oldSize) {
            ok = true;
        done:
            self->size = newSize;
            return ok;
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (newSize <= capacity) {
            if (newSize < oldSize) {
                BSTArray_BSFixedString_ReleaseRange(arr, newSize, oldSize - newSize);
                goto done;
            }
        } else {
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 8);
            else
                ok = BSScrapArrayAllocator_Allocate(arr, newSize, 8);
            if (!ok) return ok;
            oldSize = self->size;
            arr = self;
        }
        ConstructFixedStringRange(arr, oldSize, newSize - oldSize);
        goto done;
    }
}
