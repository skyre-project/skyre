// hkpWorldObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpWorldObject.h
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "skd_ints.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*) throw(...);  // 14104fd00
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject*, int, void*) throw(...);  // 140b5d6d0
namespace {
struct LockG {
    char* sub;  // src: GUESS (medium)
    int on;  // src: GUESS (low)
    LockG(char* s /* src: GUESS (medium) */) {
        sub = s;
        on = 1;
        if (sub && ((ahkpWorld*)sub)->userData) bhkWorld_LockForWrite(((ahkpWorld*)sub)->userData);
    }
    ~LockG() {
        if (sub && ((ahkpWorld*)sub)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)sub)->userData);
    }
};
}
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1420c65f0;
extern "C" void hkpWorldObject_removeProperty(hkpWorldObject*, void*, int);
// 140b5d6d0
namespace {
struct WGuard {
    char* w;
    int one;
    __forceinline WGuard(char* ww) : one(1) {
        w = ww;
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr) bhkWorld_LockForWrite(((ahkpWorld*)w)->userData);
    }
    __forceinline ~WGuard() {
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr) bhkWorld_UnlockForWrite(((ahkpWorld*)w)->userData);
    }
};
}

// sub_141047e00  name: hkpWorldObject::SetPropertyLocked  // src: GUESS (confidence: medium) (wraps hkpWorldObject::SetProperty in world lock acquire/release guard; name is a guess)
// sub_141047e00 -- call sub_140b5d6d0((hkpWorldObject*)obj, id, *p3) bracketed by the owner's (+0x10) lock object (+0x430): lock via
// sub_14104fce0 before, unlock via sub_14104fd00 after (guard dtor).
void hkpWorldObject::SetPropertyLocked(unsigned id /* src: GUESS (high) */, long long* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(141047e00);
    // hkpWorldObject::SetProperty(id, *valuePtr), held under the world's lock
    if (this != nullptr) {
        LockG g((char*)this->world);  // src: GUESS (medium)
        hkpWorldObject_SetProperty(this, id, (void*)*valuePtr);
    }
}

// sub_141047ea0  name: hkpWorldObject::hasProperty  // src: GUESS (confidence: high) (linear scan of the 16-byte properties array in hkpWorldObject, matching the first-dword key, returns)
// sub_141047ea0: true if the 16-byte-stride id table at +0xb8 (count at +0xc0) holds an entry whose first dword == key.
char hkpWorldObject::hasProperty(int key /* src: GUESS (high) */) {
    SKD_FN(141047ea0);
    if (!this || this->properties.size <= 0)
        return 0;
    s64 i = 0;  // src: GUESS (medium) loop index over table entries
    int* entry = (int*)this->properties.data;  // src: GUESS (medium) current 16-byte entry, first dword is the id
    while (*entry != key) {
        if (++i >= this->properties.size)
            return 0;
        entry += 4;
    }
    return 1;
}

// sub_140b6fdb0  name: hkpWorldObject::UpdateBroadPhaseAabb  // src: GUESS (confidence: medium) (transforms two min/max vectors by world offset and scale, clamps, writes integer AABB at +0x50..0x6C)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b6fdb0: transforms and clamps two 4-float vectors into integer bounds at +0x50 and +0x60
void hkpWorldObject::UpdateBroadPhaseAabb(void* a2__p) {
    SKD_FN(140b6fdb0);
    const __m128* bounds = (const __m128*)a2__p;
    __m128 maxVal = hkVector4Util_hkAabbUint32MaxVal;
    const __m128* worldInput = ((const __m128*)this->world->collisionInput);

    __m128 minCorner = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(worldInput[3], bounds[0]), worldInput[5]), maxVal), kVec4_Zero_copy2);
    this->collidable.boundingVolumeData.min[0] = _mm_cvttss_si32(minCorner);
    this->collidable.boundingVolumeData.min[1] = _mm_cvttss_si32(_mm_shuffle_ps(minCorner, minCorner, 0x55));
    this->collidable.boundingVolumeData.min[2] = _mm_cvttss_si32(_mm_shuffle_ps(minCorner, minCorner, 0xAA));
    *(int32_t*)&this->collidable.boundingVolumeData.expansionMin = _mm_cvttss_si32(_mm_shuffle_ps(minCorner, minCorner, 0xFF));

    __m128 maxCorner = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(worldInput[4], bounds[1]), worldInput[5]), maxVal), kVec4_Zero_copy2);
    this->collidable.boundingVolumeData.max[0] = _mm_cvttss_si32(maxCorner);
    this->collidable.boundingVolumeData.max[1] = _mm_cvttss_si32(_mm_shuffle_ps(maxCorner, maxCorner, 0x55));
    this->collidable.boundingVolumeData.max[2] = _mm_cvttss_si32(_mm_shuffle_ps(maxCorner, maxCorner, 0xAA));
    *(int32_t*)&this->collidable.boundingVolumeData.expansionMax = _mm_cvttss_si32(_mm_shuffle_ps(maxCorner, maxCorner, 0xFF));

    _ReadWriteBarrier();

    *(int32_t*)&this->collidable.boundingVolumeData.expansionMin = 0;
    *(int16_t*)&this->collidable.boundingVolumeData.expansionMax = 0;
    this->collidable.boundingVolumeData.expansionMax[2] = 0;
}

// sub_1410481e0  name: hkpWorldObject::ResetProperty  // src: GUESS (confidence: low) (scans the 16-byte property records for an id, calls a helper under the world lock, then SetProperty )
// sub_1410481e0 -- for the entry whose id (16-byte records @+0xb8, count +0xc0) matches `id` (default 1) run 140b5d770 and, if `b` given, 140b5d6d0;
// both under the owner world's (+0x10 -> +0x430) lock pair 14104fce0/14104fd00.
void hkpWorldObject::ResetProperty(BSFadeNode* b /* src: GUESS (medium) */, int c /* src: GUESS (medium) */) {
    SKD_FN(1410481e0);
    int entryId = 1;  // src: GUESS (medium) -- default id when c is 0
    if (c != 0) entryId = c;
    if (this != 0 && 0 < this->properties.size) {
        int index = 0;  // src: GUESS (high)
        int* entry = (int*)this->properties.data;  // src: GUESS (high) -- 16-byte records, stride 4 ints
        do {
            if (*entry == entryId) {
                char tmp[8];
                WGuard g((char*)this->world);
                hkpWorldObject_removeProperty(this, tmp, entryId);
                break;
            }
            index++;
            entry += 4;
        } while (index < this->properties.size);
    }
    if (b != 0 && this != 0) {
        WGuard g((char*)this->world);
        hkpWorldObject_SetProperty(this, entryId, b);
    }
}
