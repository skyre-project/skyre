// name: BSScrapArray::SetCount  // src: GUESS (confidence: high) (resizes array to newCount; destroys tail, grows via Grow/Init, constructs new range, stores count at)
// Resize/reserve a scrap array to count a2 (clearing or growing as needed); returns success.
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1414af2a0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414af2a0_data {
    unsigned char _pad_0[0x8];
    unsigned char firstString[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414af2a0_data) == 0x10, "Struct_1414af2a0_data layout");
}

namespace {
// Struct_1414af2a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414af2a0_self {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414af2a0_self) == 0x20, "Struct_1414af2a0_self layout");
}

struct ScrapArr;

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
#include "types/_nested.h"
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* sub_1414ae980(void* arr, unsigned int first, unsigned int count);
extern "C" void BSScript_StringArray_DestroyEntries(void* arr, unsigned int first, unsigned int count);  // 1414ae9c0

extern "C" bool sub_1414af2a0(ScrapArr* scrap /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    Struct_1414af2a0_self* self = (Struct_1414af2a0_self*)scrap;  // src: GUESS (high)
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    Struct_1414af2a0_data* data;  // src: GUESS (medium)
    char* elem;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)

    // Zero count: destroy every element in place, then fall through to set count.
    if (newCount == 0) {
        data = (Struct_1414af2a0_data*)self->entries;
        if (data) {
            remaining = self->count;
            if (remaining) {
                elem = (char*)&data->firstString;
                do {
                    BSFixedString_Release(elem);
                    elem += 0x10;
                    --remaining;
                } while (remaining);
            }
        }
        goto done;
    }

    oldCount = self->count;
    if (newCount == oldCount) {
        result = true;
        goto done;
    }

    capacity = self->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            BSScript_StringArray_DestroyEntries(scrap, newCount, oldCount - newCount);
            goto done;
        }
        goto label15;
    }

    // Need more capacity: grow existing storage, or allocate if none yet.
    if (capacity)
        grown = BSScrapArrayAllocator_Reallocate(scrap, newCount, oldCount, 0, 0, 0x10);
    else
        grown = BSScrapArrayAllocator_Allocate(scrap, newCount, 0x10);
    result = grown;
    if (!grown)
        return result;
    oldCount = self->count;

label15:
    // Construct the newly added range [oldCount, newCount).
    sub_1414ae980(scrap, oldCount, newCount - oldCount);

done:
    self->count = newCount;
    return result;
}
