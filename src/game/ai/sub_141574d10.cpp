// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes array at arr+0x10 count; grows via GrowWithGap or allocator; fills new 16-byte slots with de)
// sub_141574d10: resize 16-byte-element array (data@0, cap@8, size@0x10); grow via allocator, fill new slots with default floats + zero tag.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
// Struct_141574d10_p: one 16-byte entry of the array; src: SHAPE (a view, class not known)
struct Struct_141574d10_p {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141574d10_p) == 0x10, "Struct_141574d10_p layout");

// Default-constructs count entries from entry, for storage that is already large enough.
void ConstructInPlace_141574d10(Struct_141574d10_p* entry, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        entry->unk00 = NiPoint3_ZERO;
        entry->unk04 = g_HighProcessData_ctor_float;
        entry->unk08 = g_HighProcessData_ctor_float_2;
        entry->unk0C = 0;
        ++entry;
    }
}
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_141574cb0(void* base, unsigned int n, unsigned int m);

// body: MUDCRAB (unmapped/support/FreeFunction_822fa0.cpp)
extern "C" bool sub_141574d10(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) noexcept {
    bool result = true;  // src: GUESS (medium) (returned flag, starts true)
    if (count != 0) {
        if (count == arr->size) {
            result = true;  // nothing to construct
        } else if (count > arr->capacity) {
            // no storage yet: allocate; otherwise grow the existing block
            if (arr->capacity == 0)
                result = BSTArrayHeapAllocator_Allocate(arr, count, 0x10);
            else
                result = BSTArrayHeapAllocator_Reallocate(arr, count, arr->size, 0, 0, 0x10);
            if (result)
                sub_141574cb0(arr, arr->size, count - arr->size);
        } else if (count >= arr->size) {
            ConstructInPlace_141574d10((Struct_141574d10_p*)arr->data + arr->size, count - arr->size);
        }
    }
    if (result)
        arr->size = count;
    return result;
}
