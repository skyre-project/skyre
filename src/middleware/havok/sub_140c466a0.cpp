// name: hkVectorN::hkVectorN_140c466a0  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.754))
// Init a 16-byte-block buffer record: set count/flags, allocate via TLS memory manager, zero last block.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c466a0_p_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c466a0_p_el {
    unsigned char quad[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c466a0_p_el) == 0x10, "Struct_140c466a0_p_el layout");
}

namespace {
// Struct_140c466a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c466a0_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c466a0_a1) == 0x10, "Struct_140c466a0_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c466a0(Struct_140c466a0_a1* vec /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    vec->size = size;
    vec->capacityAndFlags = 0;
    if (size > 0) {
        int quadCount = (size + 3) >> 2;
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = value->heap;
        Struct_140c466a0_p_el* p = (Struct_140c466a0_p_el*)mgr->blockAlloc(0x10 * quadCount);
        vec->elements = p;
        *(__m128*)p[(long long)(quadCount - 1)].quad = _mm_setzero_ps();
        vec->capacityAndFlags = 0x80000000u;
    }
    return vec;
}
