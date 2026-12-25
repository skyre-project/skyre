// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes array at arr+0x10 count; grows via GrowWithGap or allocator; fills new 16-byte slots with de)
// sub_141574d10: resize 16-byte-element array (data@0, cap@8, size@0x10); grow via allocator, fill new slots with default floats + zero tag.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141574d10_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141574d10_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141574d10_data_el) == 0x10, "Struct_141574d10_data_el layout");
}

namespace {
// Struct_141574d10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141574d10_p {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141574d10_p) == 0x10, "Struct_141574d10_p layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_141574cb0(void* a1, unsigned int n, unsigned int m);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" bool sub_141574d10(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    bool result = true;  // src: GUESS (medium) (returned flag, starts true)
    if (count != 0 && count != arr->size) {
        unsigned cap = arr->capacity;  // src: GUESS (medium) (capacity at +0x8)
        if (count > cap) {
            bool ok;  // src: GUESS (medium) (allocation/grow success flag)
            if (cap)
                ok = BSTArrayHeapAllocator_Reallocate(arr, count, arr->size, 0, 0, 0x10);
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, count, 0x10);
            result = ok;
            if (!ok)
                return result;
            sub_141574cb0(arr, arr->size, count - arr->size);
        } else {
            unsigned size = arr->size;  // src: GUESS (high) (current element count at +0x10)
            if (count >= size) {
                unsigned n = count - size;  // src: GUESS (medium) (number of new slots to fill)
                if (n) {
                    Struct_141574d10_p* p = (Struct_141574d10_p*)((Struct_141574d10_data_el*)arr->data)[(size_t)size].unk00;  // src: GUESS (medium) (cursor into new slots)
                    do {
                        *(float*)p = NiPoint3_ZERO;
                        p->unk04 = g_HighProcessData_ctor_float;
                        p->unk08 = g_HighProcessData_ctor_float_2;
                        p->unk0C = 0;
                        ++p;
                        --n;
                    } while (n);
                }
            }
        }
    }
    arr->size = count;
    return result;
}
