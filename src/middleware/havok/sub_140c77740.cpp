// name: hkTempDetectAllocator::bufRealloc  // src: HAVOK_SDK (vtable slot 0x5 of hkTempDetectAllocator, declared by hkMemoryAllocator: void* bufRealloc(void* pold, std::int32_t oldNumBytes, void* reqNumBytesInOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-guarded table lookup/update (EnterCriticalSection at this+8); vtable dispatch on a2, else fallback vcall slot 0x18.
#include "types/hkTempDetectAllocator.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_140c77740_allocs_elem_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c77740_allocs_elem_el {
    unsigned char _pad_0[0x8];
    unsigned char entry[0x10];  // 08  src: GUESS (low)
};
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long hkMapBase_findKey_77ff0(void*, void*);  // 140c77ff0
extern "C" void hkMapBase_remove_78af0(void*, long long);  // 140c78af0
extern "C" void hkMapBase_insert_786c0(void*, void*, long long, void*);  // 140c786c0
extern "C" void hkMapBase_int_int_insert_WithAllocator(void*, void*, unsigned, int);  // 140c784b0
extern "C" long long hkThread_getMyThreadId(void);  // 140ab37b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c77740(hkTempDetectAllocator* self, void* pold, unsigned oldNum, void* reqNumInOut) {
    EnterCriticalSection(&self->lock);
    long long result;
    if (pold) {
        long long iterator = hkMapBase_findKey_77ff0(&self->allocs, pold);
        __m128i allocEntry = _mm_loadu_si128((__m128i*)&ARRAY_ELEMENT(Struct_140c77740_allocs_elem_el, self->allocs.elem, (int)iterator)->entry[0]);
        result = (long long)self->child->bufRealloc(pold, oldNum, reqNumInOut);
        if ((long long)pold != result) {
            hkMapBase_remove_78af0(&self->allocs, iterator);
            __m128i valueCopy = allocEntry;
            hkMapBase_insert_786c0(&self->allocs, self->child, result, &valueCopy);
        }
        if (*((long long*)&allocEntry) != hkThread_getMyThreadId())
            hkMapBase_int_int_insert_WithAllocator(&self->freeFromAlloc, self->child, *((unsigned*)&allocEntry + 2), 0);
    } else {
        result = (long long)self->bufAlloc(reqNumInOut);
    }
    LeaveCriticalSection(&self->lock);
    return result;
}
