// name: BSTArray_Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or allocator, default-inits new 32-byte elements, sets size)
// BSTArray<32-byte element>::Resize
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408581a0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408581a0_elem {
    float locationX;                        // 00  src: GUESS (low)
    float locationY;                        // 04  src: GUESS (low)
    float locationZ;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408581a0_elem) == 0x20, "Struct_1408581a0_elem layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: BSTArray::AllocateData
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50: BSTArray::GrowWithGap
extern "C" void sub_140857fd0(void* arr, unsigned int start, unsigned int count);

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Array32 {
    char* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};
}

extern "C" bool sub_1408581a0(Array32* arr /* src: GUESS (high) */, unsigned int newSize /* src: GUESS (high) */) {
    bool res = true;  // src: GUESS (medium) result returned to caller
    if (newSize != 0) {
        unsigned int oldSize = arr->size;  // src: GUESS (high) current element count
        if (newSize != oldSize) {
            unsigned int capacity = arr->capacity;  // src: GUESS (high) allocated slots
            if (newSize > capacity) {
                bool grown;  // src: GUESS (medium) allocation result
                if (capacity == 0) {
                    grown = BSTArrayHeapAllocator_Allocate(arr, newSize, 0x20);
                } else {
                    grown = BSTArrayHeapAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 0x20);
                }
                res = grown;
                if (!grown) {
                    return res;
                }
                sub_140857fd0(arr, arr->size, newSize - arr->size);
            } else if (newSize >= oldSize) {
                unsigned int added = newSize - oldSize;  // src: GUESS (medium) number of new elements
                Struct_1408581a0_elem* elem = (Struct_1408581a0_elem*)(arr->data + ((size_t)oldSize << 5));  // src: GUESS (medium) first new element
                if (added != 0) {
                    size_t remaining = added;  // src: GUESS (medium) loop counter
                    do {
                        // initialise each new 32-byte element to default values
                        elem->locationX = NiPoint3_ZERO;
                        elem->locationY = g_HighProcessData_ctor_float;
                        elem->locationZ = g_HighProcessData_ctor_float_2;
                        elem->unk18 = 0;
                        elem->unk10 = 0;
                        ++elem;
                        --remaining;
                    } while (remaining != 0);
                }
            }
        }
    }
    arr->size = newSize;
    return res;
}
