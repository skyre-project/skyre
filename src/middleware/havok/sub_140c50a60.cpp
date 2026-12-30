// name: hkArray::~hkArray_140c50a60  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" void sub_140c50a60(clib::hkArray* arr /* src: GUESS (high) */) {
    clib::hkArray* p = arr;
    int v = p->capacityAndFlags;
    p->size = 0;
    if (v < 0) {
        p->data = 0;
        p->capacityAndFlags = 0x80000000u;
    } else {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->data, ((unsigned)v & 0x3fffffffu) << 4);
        p->data = 0;
        p->capacityAndFlags = 0x80000000u;
    }
}
