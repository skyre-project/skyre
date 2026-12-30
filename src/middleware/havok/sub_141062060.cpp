// name: bhkRagdollPenetrationUtil::CastRay  // src: GUESS (confidence: medium) (casts a ray through the world under its lock and returns the first hit that the filter accepts, with point and normal)
// sub_141062060: casts a ray through the Havok world via hkpAllRayHitCollector and extracts the first filtered hit point and normal
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_pad_pad: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pad_pad {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_WorldLockGuard_world: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WorldLockGuard_world {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_141062060_pFrac: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141062060_pFrac {
    unsigned char _pad_0[0x40];
    char* rootCollidable;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    unsigned char nextHit[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141062060_pFrac) == 0x68, "Struct_141062060_pFrac layout");
}

namespace {
// Struct_141062060_coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141062060_coll {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141062060_coll) == 0x29, "Struct_141062060_coll layout");
}

namespace {
// Struct_141062060_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141062060_owner {
    unsigned char _pad_0[0x4C];
    unsigned int info;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141062060_owner) == 0x50, "Struct_141062060_owner layout");
}

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned __int64 hkpAabbPhantom_castRay_4e4d0(void* self, __m128* input, void* collector);  // 140b4e4d0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0

extern "C" __m128 DAT_14183dd50;
extern "C" void* vtbl_141a7ebb8[];
extern "C" void* DAT_1420bce08;

namespace {

// Retail layout (0x60 stride: hits loop +0x60, free size cap*0x60; ctor stores +0x10 1.0f, qword -1 at +0x14,
// -1 at +0x20, 0 at +0x40, qword 0 at +0x50). Was 0x70 with shapeKeys/shapeKeyIndex/rootCollidable misplaced.
struct alignas(16) hkpWorldRayCastOutput {
    __m128 normal;                      // 0x00
    float hitFraction;                  // 0x10
    int extraInfo;                      // 0x14
    int unk18;                          // 0x18 (set to -1 together with extraInfo by one qword store)
    int pad_1c;
    int shapeKeys[8];                   // 0x20
    int shapeKeyIndex;                  // 0x40
    char pad_44[0xC];
    const void* rootCollidable;  // 0x50
    uint64_t pad_58;

    __forceinline hkpWorldRayCastOutput() {
        hitFraction = 1.0f;
        *(uint64_t*)&extraInfo = 0xFFFFFFFFFFFFFFFFULL;
        shapeKeyIndex = 0;
        shapeKeys[0] = -1;
        rootCollidable = nullptr;
    }
};
static_assert(offsetof(hkpWorldRayCastOutput, shapeKeys) == 0x20 && offsetof(hkpWorldRayCastOutput, shapeKeyIndex) == 0x40 &&
                  offsetof(hkpWorldRayCastOutput, rootCollidable) == 0x50 && sizeof(hkpWorldRayCastOutput) == 0x60,
              "layout");

struct alignas(16) hkpAllRayHitCollector {
    void** vftable;
    float earlyOutHitFraction;
    int pad_0c;
    hkpWorldRayCastOutput* hits_data;
    int hits_size;
    int hits_capAndFlags;
    hkpWorldRayCastOutput hits_storage[8];  // 0x20 (collector 0x320, like retail rsp+40h..360h)

    __forceinline hkpAllRayHitCollector() {
        vftable = vtbl_141a7ebb8;
        hits_data = hits_storage;
        hits_capAndFlags = 0x80000008;
        hits_size = 0;
        earlyOutHitFraction = 1.0f;
    }

    __forceinline ~hkpAllRayHitCollector() {
        vftable = vtbl_141a7ebb8;
        hits_size = 0;
        if (hits_capAndFlags >= 0) {
            void** alloc = &hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(hits_data, (hits_capAndFlags & 0x3FFFFFFF) * 0x60);
        }
    }
};

struct WorldLockGuard {
    char* world;
    int pad;

    __forceinline WorldLockGuard(char* w) : world(w), pad(0) {
        if (w) {
            char* h = ((Struct_pad_pad*)w)->unk430;
            if (h)
                bhkWorld_LockForRead(h);
        }
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* h = ((Struct_WorldLockGuard_world*)world)->unk430;
            if (h)
                bhkWorld_UnlockForRead(h);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_141062060(hkpWorldObject* self, __m128* input /* src: GUESS (medium) */, __m128* hitPointOut /* src: GUESS (medium) */, __m128* hitNormalOut /* src: GUESS (medium) */) {
    unsigned char result = 0;
    hkpAllRayHitCollector collector;
    {
        WorldLockGuard lock((char*)self->world);
        hkpAabbPhantom_castRay_4e4d0(self, input, &collector);
    }

    int i = 0;
    hkpWorldRayCastOutput* data = collector.hits_data;
    int count = collector.hits_size;
    if (count > 0) {
        Struct_141062060_pFrac* pFrac = (Struct_141062060_pFrac*)&data->hitFraction;
        do {
            if (result)
                break;
            const Struct_141062060_coll* coll = (Struct_141062060_coll*)*(const char**)&pFrac->rootCollidable;
            if ((const unsigned char)coll->ownerType == 1) {
                const Struct_141062060_owner* owner = (Struct_141062060_owner*)((const char*)coll + (const signed char)coll->ownerOffset);
                if (owner) {
                    unsigned int info = owner->info;
                    unsigned int high = info >> 16;
                    unsigned int layer = info & 0x7F;
                    if (layer != 8 && (layer - 0x20) > 1 && high != 5 && high != 2) {
                        __m128 frac = _mm_set_ss(*(float*)pFrac);
                        frac = _mm_shuffle_ps(frac, frac, 0);
                        __m128 invFrac = _mm_sub_ps(kVec4_1_copy2, frac);
                        __m128 endPart = _mm_mul_ps(_mm_loadu_ps((const float*)&input[1]), frac);
                        __m128 startPart = _mm_mul_ps(_mm_loadu_ps((const float*)&input[0]), invFrac);
                        _mm_storeu_ps((float*)hitPointOut, _mm_add_ps(startPart, endPart));
                        _mm_storeu_ps((float*)hitNormalOut, _mm_loadu_ps((const float*)((char*)pFrac - 0x10)));
                        result = 1;
                    }
                }
            }
            ++i;
            pFrac = (Struct_141062060_pFrac*)pFrac->nextHit;
        } while (i < count);
    }

    return result;
}
