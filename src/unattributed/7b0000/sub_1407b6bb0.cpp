// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (grows or zero-fills 16-byte elements, sets count at +0x18)
#include <stdint.h>

namespace {
// Struct_1407b6bb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b6bb0_self {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407b6bb0_self) == 0x20, "Struct_1407b6bb0_self layout");
}

namespace {
// Struct_1407b6bb0_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407b6bb0_cursor {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407b6bb0_cursor) == 0x10, "Struct_1407b6bb0_cursor layout");
}

struct ScrapArr;

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSScrapArray_ClearElements(ScrapArr* a, unsigned start, unsigned count);  // 1407b68e0

extern "C" bool sub_1407b6bb0(ScrapArr* self /* src: GUESS (high) */, int newCount /* src: GUESS (medium) */) {
    unsigned char ok = 1;  // src: GUESS (medium) (return value, false on failed grow)
    unsigned oldCount;  // src: GUESS (high) (read from +0x18)
    unsigned capacity;  // src: GUESS (high) (read from +0x10)
    if (!newCount)
        goto LABEL_13;
    oldCount = ((Struct_1407b6bb0_self*)self)->count;
    if (newCount == (int)oldCount)
        goto LABEL_13;
    capacity = ((Struct_1407b6bb0_self*)self)->capacity;
    if ((unsigned)newCount <= capacity) {
        if ((unsigned)newCount >= oldCount) {
            // shrinking is not handled; growing within capacity zero-fills new slots
            unsigned extra = (unsigned)newCount - oldCount;  // src: GUESS (medium)
            Struct_1407b6bb0_cursor* cursor = (Struct_1407b6bb0_cursor*)(((Struct_1407b6bb0_self*)self)->entries + (uint64_t)oldCount * 0x10);  // src: GUESS (medium)
            if (extra) {
                size_t remaining = extra;  // src: GUESS (medium)
                do {
                    *(uint64_t*)cursor = 0;
                    cursor->unk08 = 0;
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
        }
        goto LABEL_13;
    }
    if (capacity)
        ok = BSScrapArrayAllocator_Reallocate(self, newCount, oldCount, 0, 0, 0x10);  // src: GUESS (low)
    else
        ok = BSScrapArrayAllocator_Allocate(self, newCount, 0x10);  // src: GUESS (low)
    if (ok) {
        BSScrapArray_ClearElements(self, ((Struct_1407b6bb0_self*)self)->count, (unsigned)newCount - ((Struct_1407b6bb0_self*)self)->count);
    LABEL_13:
        ((Struct_1407b6bb0_self*)self)->count = newCount;
    }
    return ok;  // src: GUESS (low)
}
