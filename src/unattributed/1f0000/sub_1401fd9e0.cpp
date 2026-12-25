// name: BSTArray_PushSlot16  // src: GUESS (confidence: medium) (allocates slot via sub_140ce0a20, copies 16 bytes)
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1401fd9e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fd9e0_src;

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocGuard {
    void* vt;  // src: GUESS (medium) allocator vtable pointer
    char* self;  // src: GUESS (medium) array being grown
    void* pad[2];  // src: GUESS (low) padding to match callback layout
    ~AllocGuard() {}
};
}

// BSTArray<16-byte> push-slot: find/allocate slot via sub_140ce0a20, store 16 bytes from src into data[idx].
extern "C" unsigned sub_1401fd9e0(clib::BSTArray<void>* self, const Opaque_1401fd9e0_src* src /* src: GUESS (medium) */) {
    AllocGuard g;  // src: GUESS (medium) allocator callback context
    g.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    g.self = (char*)self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &g, self->capacity, 0x10);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
    if (idx != 0xFFFFFFFFu) {
        __m128i v = _mm_loadu_si128((const __m128i*)src);  // src: GUESS (low) 16-byte element copy
        _mm_storeu_si128((__m128i*)(*(char**)self + (unsigned long long)idx * 16), v);
    }
    return idx;
}
