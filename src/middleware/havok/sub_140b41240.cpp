// name: hkMoppBvTreeShapeBase::queryAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpBvTreeShape; Havok's name for it; CommonLib: QueryAabbImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b41240: build clamp/scale parameter block, call sub_140b92300, read result, dispatch vtable+0x20 if flags >= 0.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b41240_machineStorage: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b41240_machineStorage {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140b41240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b41240_a1 {
    unsigned char _pad_0[0x30];
    unsigned long long codeData;           // 30  src: GUESS (low)
    int codeSize;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b41240_a1) == 0x40, "Struct_140b41240_a1 layout");
}

extern "C" void hkpMoppObbVirtualMachine_queryAabb(long long* out, void* blk, void* rng, void* arg);  // 140b92300
extern "C" char DAT_1420bce08[];

namespace {
struct Arg {
    void* p;
    int zero;
    int flags;
};
struct __declspec(align(16)) Blk {
    char pad[0x10];
    __m128 x;
    unsigned long long q;
    int d1;
    int d2;
    unsigned char b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b41240(__m128* self /* src: GUESS (medium) */, __m128* bounds /* src: GUESS (medium) */, void* hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    __m128 center = self[4];
    int unk38 = ((Struct_140b41240_a1*)self)->codeSize;
    unsigned long long unk30 = ((Struct_140b41240_a1*)self)->codeData;
    __m128 minCorner = _mm_max_ps(center, bounds[0]);
    Arg arg;
    arg.p = hits;
    arg.flags = (int)((unsigned int)maxHits | 0x80000000u);
    arg.zero = 0;
    __m128 boundsCorners[2];
    boundsCorners[0] = minCorner;
    Blk blk;
    blk.x = center;
    blk.q = unk30;
    blk.d1 = unk38;
    blk.d2 = unk38;
    blk.b = 2;
    float s = 16777216.0f / self[4].m128_f32[3];
    __m128 sb = _mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0);
    boundsCorners[1] = _mm_min_ps(_mm_add_ps(sb, center), bounds[1]);
    long long machineStorage[10];
    hkpMoppObbVirtualMachine_queryAabb(machineStorage, &blk, boundsCorners, &arg);
    unsigned int result = ((Struct_140b41240_machineStorage*)machineStorage[0])->count;
    arg.zero = 0;
    if (arg.flags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arg.p, (unsigned int)(4 * (arg.flags & 0x3fffffff)));
    }
    return result;
}
