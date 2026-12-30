// hkpCachingShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCachingShapePhantom.h
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpShape.h"
#include "types/hkpCachingShapePhantom.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpShapePhantom.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "types/hkpCdPointCollector.h"
#include "placeholder_slots.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/hkpWorldObject.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_140b66850_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66850_a2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b66850_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b66850_tbl_el {
    void* createFunc;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140b66850_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b66850_buf {
    long long dispatcher;                    // 00  src: GUESS (medium)
    int weldClosestPoints;                          // 08  src: GUESS (medium)
    int forceAcceptContactPoints;                          // 0C  src: GUESS (medium)
    float tolerance;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long filter;                    // 18  src: GUESS (medium)
    long long convexListFilter;                    // 20  src: GUESS (medium)
    int createPredictiveAgents;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char bitOffsetLow[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bitOffsetHigh[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bitScale[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stepInfo[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long collisionQualityInfo;                    // 70  src: GUESS (medium)
    long long allocatedBuffer;                    // 78  src: GUESS (low)
    long long dynamicsInfo;                    // 80  src: GUESS (medium)
    unsigned char enableDeprecatedWelding;                // 88  src: GUESS (medium)
    unsigned char allowToSkipConfirmedCallbacks;                // 89  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
    long long config;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b66850_buf) == 0x98, "Struct_140b66850_buf layout");
}

namespace {
// Struct_140b66850_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b66850_v4 {
    void* agent;                        // 00  src: GUESS (medium)
    void* collidable;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b66850_v4) == 0x10, "Struct_140b66850_v4 layout");
}
extern "C" hkpShapePhantom* hkpShapePhantom_ctor(hkpShapePhantom* self, hkpShape* shape, const clib::hkTransformf* transform);  // 140b65d80
extern "C" char DAT_1419f4688[];
extern "C" void QuickSortRecordsByKey(void* p, unsigned int a, unsigned int b, unsigned char c);  // 140b66d70
struct ArrData {
    void* data;
    int n;
    unsigned cap;
};
extern "C" int hkpPhantom_fireCollidableAdded(void* self, void* collidable);  // 140b4f280
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkpShapePhantom_deallocateInternalArrays();  // 140b66070
namespace {
// Struct_140b661d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b661d0_a1 {
    unsigned char _pad_0[0x120];
    unsigned char startPosition[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b661d0_a1) == 0x128, "Struct_140b661d0_a1 layout");
}
namespace {
// Struct_140b661d0_cfg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b661d0_cfg {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b661d0_cfg) == 0x58, "Struct_140b661d0_cfg layout");
}
// Opaque_140b661d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b661d0_arg3;
namespace {
// Struct_140b661d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b661d0_a3 {
    unsigned char _pad_0[0x10];
    float maxExtraPenetration;                        // 10  src: GUESS (medium)
    float startPointTolerance;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140b661d0_a3) == 0x18, "Struct_140b661d0_a3 layout");
}
extern "C" void hkpPhantom_updateBroadPhase(hkpPhantom* self, void* arg);
extern "C" float DAT_141b5be14;
extern "C" float DAT_141829400;
namespace {

struct alignas(16) HkAabb {
    __m128 min;
    __m128 max;
};

struct alignas(16) CastInput {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0c;
    float f10;
    uint32_t pad14;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2c;
    __m128 f30;
    __m128 f40;
    __m128 f50;
    __m128 path;
    float maxExtraPenetration;
    float cachedPathLength;
    uint64_t config;
};

struct ListenerPair {
    void* a;
    void* b;
};

}

// sub_140b66080  name: hkpCachingShapePhantom::hkpCachingShapePhantom  // src: EXE (RTTI hkpCachingShapePhantom; stores its vtable into this last (constructor), in no vtable slot)
// sub_140b66080: hkpCachingShapePhantom ctor (base init, vtable, cache fields zeroed, store a4 at +0x4c)
char* hkpCachingShapePhantom::ctor(void* shape /* src: GUESS (high) */, char* transform /* src: GUESS (medium) */, int flag) {
    SKD_FN(140b66080);
    hkpShapePhantom_ctor((hkpShapePhantom*)this, (hkpShape*)shape, (const clib::hkTransformf*)transform);
    *(void**)this = (void*)hkpCachingShapePhantom_vftable;
    this->collisionDetails.data = 0;
    this->collisionDetails.size = 0;
    this->collisionDetails.capacityAndFlags = 0x80000000u;
    this->orderDirty = 0;
    *(int*)&this->collidable.broadPhaseHandle.collisionFilterInfo = flag;
    return (char*)this;
}

// sub_140b66660  name: hkpCachingShapePhantom::ensureDeterministicOrder  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkpPhantom; Havok's name for it; CommonLib: EnsureDeterministicOrder)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140b66660: if flag@+0x1B0 set, run sub_140b66d70 over (count@+0x1A8 - 1) when count > 1, then clear flag.
void hkpCachingShapePhantom::ensureDeterministicOrder() {
    SKD_FN(140b66660);
    unsigned char sortFlag = 0;  // HARMLESS: empty comparator by value (retail reads its never-written rcx home slot)
    if (*(unsigned char*)&this->orderDirty) {
        int n = this->collisionDetails.size;
        if (n > 1)
            QuickSortRecordsByKey(this->collisionDetails.data, 0, (unsigned int)(n - 1), sortFlag);
        *(unsigned char*)&this->orderDirty = 0;
    }
}

// sub_140b66850  name: hkpCachingShapePhantom::addOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpPhantom; Havok's name for it; CommonLib: AddOverlappingCollidable)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends a call record to the array at this+0x1A0, copies a 0x98-byte state block, dispatches via table, and fires a TLS-tagged vcall.
void hkpCachingShapePhantom::addOverlappingCollidable(void* a2) {
    SKD_FN(140b66850);
    hkpCachingShapePhantom* phantom = this;
    hkpCachingShapePhantom* const self_ = (hkpCachingShapePhantom*)phantom;
    hkpCachingShapePhantom* self = (hkpCachingShapePhantom*)phantom;
    if (*(void**)a2 && !hkpPhantom_fireCollidableAdded(phantom, a2)) {
        ArrData* d = (ArrData*)&self->collisionDetails;
        if (d->n == (int)(d->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 0x10);
        int idx = d->n;
        Struct_140b66850_v4* record = &((Struct_140b66850_v4*)d->data)[(long long)idx];
        d->n = idx + 1;

        hkpWorld* obj = self_->world;
        hkpProcessCollisionInput* src = (hkpProcessCollisionInput*)obj->collisionInput;
        hkpCollisionDispatcher* tbl = src->dispatcher;
        __declspec(align(16)) char buf[0x98];

        *(__m128*)&((Struct_140b66850_buf*)buf)->dispatcher = *(const __m128*)&src->dispatcher;
        *(__m128*)&((Struct_140b66850_buf*)buf)->tolerance = *(const __m128*)&src->tolerance;
        *(__m128*)&((Struct_140b66850_buf*)buf)->convexListFilter = *(const __m128*)&src->convexListFilter;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitOffsetLow = *(const __m128*)&src->aabb32Info.bitOffsetLow.x;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitOffsetHigh = *(const __m128*)&src->aabb32Info.bitOffsetHigh.x;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitScale = *(const __m128*)&src->aabb32Info.bitScale.x;
        ((Struct_140b66850_buf*)buf)->dispatcher = *(long long*)&src->dispatcher;
        ((Struct_140b66850_buf*)buf)->weldClosestPoints = src->weldClosestPoints;
        ((Struct_140b66850_buf*)buf)->forceAcceptContactPoints = src->forceAcceptContactPoints;
        ((Struct_140b66850_buf*)buf)->tolerance = src->tolerance;
        ((Struct_140b66850_buf*)buf)->filter = *(long long*)&src->filter;
        ((Struct_140b66850_buf*)buf)->convexListFilter = *(long long*)&src->convexListFilter;
        ((Struct_140b66850_buf*)buf)->createPredictiveAgents = src->createPredictiveAgents;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitOffsetLow = *(const __m128*)&src->aabb32Info.bitOffsetLow.x;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitOffsetHigh = *(const __m128*)&src->aabb32Info.bitOffsetHigh.x;
        *(__m128*)((Struct_140b66850_buf*)buf)->bitScale = *(const __m128*)&src->aabb32Info.bitScale.x;
        *(__m128*)((Struct_140b66850_buf*)buf)->stepInfo = *(const __m128*)&src->stepInfo.startTime;
        ((Struct_140b66850_buf*)buf)->collisionQualityInfo = *(long long*)&src->collisionQualityInfo;
        ((Struct_140b66850_buf*)buf)->dynamicsInfo = *(long long*)&src->dynamicsInfo;
        ((Struct_140b66850_buf*)buf)->enableDeprecatedWelding = *(unsigned char*)&src->enableDeprecatedWelding;
        ((Struct_140b66850_buf*)buf)->allowToSkipConfirmedCallbacks = *(unsigned char*)&src->allowToSkipConfirmedCallbacks;
        ((Struct_140b66850_buf*)buf)->config = *(long long*)&src->config;
        ((Struct_140b66850_buf*)buf)->allocatedBuffer = 0;
        ((Struct_140b66850_buf*)buf)->collisionQualityInfo = (long long)&tbl->collisionQualityInfo[1].keepContact;
        ((Struct_140b66850_buf*)buf)->createPredictiveAgents = 0;

        hkpShape* o2 = self->collidable.shape;
        int idx2 = (int)o2->type;
        int t = ((Struct_140b66850_a2*)(*(char**)a2))->shapeType;
        unsigned char tb = *(unsigned char*)((char*)tbl + ((long long)idx2 << 5) + t + 0x2B0);
        void* fn = ((Struct_140b66850_tbl_el*)&tbl->agent2Func)[(long long)tb].createFunc;
        void* ret = ((void* (*)(void*, void*, void*, void*))fn)((char*)&self->collidable, a2, buf, (void*)0);
        record->agent = ret;
        record->collidable = a2;

        *(unsigned char*)&self_->orderDirty = 1;
        long long ctx = ((Struct_140b66850_buf*)buf)->allocatedBuffer;
        if (ctx != 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* val = tls->heap;
            val->blockFree((void*)ctx, 0x200);
        }
    }
}

// sub_140b66d00  name: hkpCachingShapePhantom::deallocateInternalArrays  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpPhantom; Havok's name for it; CommonLib: DeallocateInternalArrays)
// sub_140b66d00: if state at +0x1a8 is 0, free buffer at +0x1a0 via vtable slot 4 of DAT_1420bce08 when count>=0, clear it, reset flag; then tail-call sub_140b66070(this).
void hkpCachingShapePhantom::deallocateInternalArrays() {
    SKD_FN(140b66d00);
    if (this->collisionDetails.size == 0) {
        int v = this->collisionDetails.capacityAndFlags;
        this->collisionDetails.size = 0;
        if (v >= 0) {
            unsigned int sz = (unsigned int)(v & 0x3fffffff) << 4;
            void* p = this->collisionDetails.data;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, sz);
        }
        this->collisionDetails.data = 0;
        this->collisionDetails.capacityAndFlags = 0x80000000u;
    }
    ((void (*)(char*))hkpShapePhantom_deallocateInternalArrays)((char*)this);
}

// sub_140b661d0  name: hkpCachingShapePhantom::setPositionAndLinearCast  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xf of hkpShapePhantom; Havok's name for it; CommonLib: SetPositionAndLinearCast)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b661d0: updates phantom AABB for a linear cast and notifies phantom listeners
void hkpCachingShapePhantom::setPositionAndLinearCast_140b661d0(void* a2__p, void* a3__p, bhkCharacterPointCollector* charCollector /* src: GUESS (medium) */, hkpCdPointCollector* pointCollector /* src: LE_MAP */) {
    SKD_FN(140b661d0);
    hkpShapePhantom* phantom = (hkpShapePhantom*)this;
    const __m128* startPos = (const __m128*)a2__p;
    const Struct_140b661d0_a3* endPos = (const Struct_140b661d0_a3*)a3__p;
    hkpCachingShapePhantom* const self_ = (hkpCachingShapePhantom*)phantom;
    *(__m128*)((Struct_140b661d0_a1*)phantom)->startPosition = *startPos;

    void* shape = phantom->collidable.shape;
    hkpWorld* unk10 = self_->world;
    hkpProcessCollisionInput* srcCfg = unk10->collisionInput;

    HkAabb aabb;
    float extraRadius = srcCfg->tolerance * kFloat_0p5_copy3 + endPos->startPointTolerance;
    ((void(__fastcall*)(void*, char*, float, HkAabb*))(*(const hkpShape_vtbl**)shape)->getAabbImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
        shape, (char*)&phantom->motionState, extraRadius, &aabb);

    __m128 diff = _mm_sub_ps(*(const __m128*)endPos, *startPos);
    __m128 zero = _mm_setzero_ps();
    aabb.min = _mm_add_ps(aabb.min, _mm_min_ps(zero, diff));
    aabb.max = _mm_add_ps(aabb.max, _mm_max_ps(zero, diff));

    hkpPhantom_updateBroadPhase(self_, &aabb);

    CastInput ci;
    hkpProcessCollisionInput* cfg = (hkpProcessCollisionInput*)(*(char**)&self_->world->collisionInput);
    ci.maxExtraPenetration = kFloat_1p192093em7;
    ci.f0c = 0;
    ci.f00 = (uint64_t)cfg->dispatcher;
    ci.f08 = cfg->weldClosestPoints;
    ci.f0c = cfg->forceAcceptContactPoints;
    ci.f10 = cfg->tolerance;
    ci.f18 = (uint64_t)cfg->filter;
    ci.f20 = (uint64_t)cfg->convexListFilter;
    ci.f28 = cfg->createPredictiveAgents;
    ci.f30 = *(__m128*)((Struct_140b661d0_cfg*)cfg)->unk30;
    ci.f40 = *(__m128*)((Struct_140b661d0_cfg*)cfg)->unk40;
    float a3_14 = endPos->startPointTolerance;
    ci.f50 = *(__m128*)((Struct_140b661d0_cfg*)cfg)->unk50;
    uint64_t cfg90 = (uint64_t)cfg->config;
    ci.path = diff;
    __m128 sq = _mm_mul_ps(diff, diff);
    ci.config = cfg90;
    ci.f10 = a3_14;

    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    __m128 splat = _mm_shuffle_ps(xyz, xyz, 0x00);
    volatile float lenTmp = _mm_cvtss_f32(_mm_sqrt_ss(splat));
    ci.cachedPathLength = lenTmp;
    ci.maxExtraPenetration = endPos->maxExtraPenetration;

    int64_t idx = (int32_t)((uint32_t)self_->collisionDetails.size - 1);
    if (idx >= 0) {
        for (; idx >= 0; --idx) {
            ListenerPair* arr = (ListenerPair*)self_->collisionDetails.data;
            void* listener = arr[idx].a;
            Opaque_140b661d0_arg3* listenerData = (Opaque_140b661d0_arg3*)arr[idx].b;
            ((void(__fastcall*)(void*, char*, void*, CastInput*, void*, void*))(*(const CastContactListener_vtbl**)listener)->Slot_05)(  // class: GUESS (confidence: low) (placeholder: class not known)
                listener, (char*)&phantom->collidable, listenerData, &ci, charCollector, pointCollector);
        }
    }
}

// sub_140b66bd0  name: hkpCachingShapePhantom::isOverlappingCollidableAdded  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpPhantom; Havok's name for it; CommonLib: IsOverlappingCollidableAdded)
// Linear search over array at +0x1A0 (count at +0x1A8) for matching 64-bit field at +8
bool* hkpCachingShapePhantom::isOverlappingCollidableAdded_140b66bd0(bool* found /* src: GUESS (high) */, u64 key /* src: GUESS (high) */) {
    SKD_FN(140b66bd0);
    int64_t count = this->collisionDetails.size;
    if ((int32_t)count > 0) {
        const uint64_t* p = (const uint64_t*)((const uintptr_t)this->collisionDetails.data + 8);
        ptrdiff_t i = 0;
        do {
            if (*p == key) {
                *found = true;
                return found;
            }
            ++i;
            p += 2;
        } while (i < count);
    }
    *found = false;
    return found;
}
