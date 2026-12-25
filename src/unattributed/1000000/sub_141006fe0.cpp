// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or alloc, fills new tail with -1 keys, stores new count at +0x10)
#include "types/_nested.h"

namespace {
// Struct_141006fe0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141006fe0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141006fe0_data_el) == 0xC, "Struct_141006fe0_data_el layout");
}

namespace {
// Struct_141006fe0_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141006fe0_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141006fe0_elem) == 0xC, "Struct_141006fe0_elem layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_141006fa0(void** arr, unsigned start, unsigned n);

// Resize 12-byte-element array (data@0, cap@8, count@0x10) to newCount elements.
extern "C" bool sub_141006fe0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium)
    if (newCount == 0) goto store;
    {
        unsigned count = arr->size;  // src: GUESS (medium)
        if (newCount == count) goto store;
        unsigned cap = arr->capacity;  // src: GUESS (medium)
        if (newCount > cap) {
            // Grow: reallocate when a buffer exists, otherwise allocate fresh.
            if (cap)
                result = BSTArrayHeapAllocator_Reallocate(arr, newCount, count, 0, 0, 0xC);
            else
                result = BSTArrayHeapAllocator_Allocate(arr, newCount, 0xC);
            if (!result)
                return false;
            sub_141006fa0((void**)arr, arr->size, newCount - arr->size);
            goto store;
        }
        if (newCount < count)
            goto store;
        {
            // Fill new tail elements with a -1 key and zeroed 8-byte payload.
            Struct_141006fe0_elem* elem = (Struct_141006fe0_elem*)((Struct_141006fe0_data_el*)arr->data)[(size_t)count].unk00;  // src: GUESS (medium)
            unsigned remaining = newCount - count;  // src: GUESS (medium)
            if (remaining) {
                do {
                    *(unsigned*)elem = 0xFFFFFFFFu;
                    *(unsigned long long*)elem->unk04 = 0;
                    ++elem;
                    --remaining;
                } while (remaining);
            }
        }
    }
store:
    arr->size = newCount;
    return result;
}
