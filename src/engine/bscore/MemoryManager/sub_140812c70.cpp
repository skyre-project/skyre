// name: BSTArrayBase::ReserveAndStore  // src: GUESS (confidence: medium) (grows array via allocator-backed reserve call, then stores 16-byte element at index, returns success)
// sub_140812c70: BSTArray<16-byte> reserve-then-store at index (returns reserve success)
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140812c70_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812c70_elem;

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low)
    void* self;  // src: GUESS (low)
};
}

extern "C" bool sub_140812c70(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Opaque_140812c70_elem* elem /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (low)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        bool reserved = BSTArrayBase_InsertUninitialized(&array->size, &allocator,  // src: GUESS (low)
                                                         array->data, array->capacity, index, 0x10);  // src: GUESS (low)
        if (reserved) {
            __m128i* data = (__m128i*)array->data;  // src: GUESS (medium) 16-byte elements
            _mm_storeu_si128(data + (size_t)index,
                             _mm_loadu_si128((const __m128i*)elem));
        }
        return reserved;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
