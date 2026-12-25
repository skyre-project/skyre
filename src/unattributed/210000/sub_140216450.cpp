// name: BSTArray::SetAt  // src: GUESS (confidence: medium) (grows array via allocator functor at index a2, then copies 64-byte element into slot)
// sub_140216450: BSTArray<64-byte elem> set-at-index with grow via allocator functor; copies elem on success.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" bool sub_140216450(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, const __m128i* elem /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = array;
    bool ok;  // src: GUESS (medium)
    try {
        ok = BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 0x40);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (ok) {
        // copy the 64-byte element only after the slot was grown successfully
        __m128i* dst = (__m128i*)((char*)array->data + ((unsigned long long)index << 6));  // src: GUESS (medium)
        _mm_storeu_si128(dst, _mm_loadu_si128(elem));
        _mm_storeu_si128(dst + 1, _mm_loadu_si128(elem + 1));
        _mm_storeu_si128(dst + 2, _mm_loadu_si128(elem + 2));
        _mm_storeu_si128(dst + 3, _mm_loadu_si128(elem + 3));
    }
    return ok;  // src: GUESS (low)
}
