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
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c466a0_p_el) == 0x10, "Struct_140c466a0_p_el layout");
}

namespace {
// Struct_140c466a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c466a0_a1 {
    void* unk00;                        // 00
    int size;                          // 08  src: GUESS (low)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c466a0_a1) == 0x10, "Struct_140c466a0_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c466a0(Struct_140c466a0_a1* vec /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    vec->size = size;
    vec->unk0C = 0;
    if (size > 0) {
        int quadCount = (size + 3) >> 2;
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = value->heap;
        Struct_140c466a0_p_el* p = (Struct_140c466a0_p_el*)mgr->blockAlloc(0x10 * quadCount);
        vec->unk00 = p;
        *(__m128*)p[(long long)(quadCount - 1)].unk00 = _mm_setzero_ps();
        vec->unk0C = 0x80000000u;
    }
    return vec;
}
