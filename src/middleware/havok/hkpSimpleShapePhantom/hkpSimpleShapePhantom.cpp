// hkpSimpleShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpSimpleShapePhantom.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpSimpleShapePhantom.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpShape.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/hkpPhantomOverlapListener.h"

namespace {
// Struct_140b62350_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62350_disp_el {
    unsigned char linearCast[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b62350_other: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b62350_other {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b62350_colInput: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b62350_colInput {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b62350_colInput) == 0x58, "Struct_140b62350_colInput layout");
}
extern "C" void hkpPhantom_updateBroadPhase(char* self, void* arg);  // 140b6f9f0
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be14;
namespace {
struct alignas(16) Aabb {
    __m128 m_min;
    __m128 m_max;
};

struct alignas(16) LinearCastInput {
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
    __m128 m_path;
    float m_maxExtraPenetration;
    float m_cachedPathLength;
    uint64_t m_config;
};
}
extern "C" void hkpShapePhantom_deallocateInternalArrays();  // 140b66070
extern "C" void* DAT_1420bce08;
namespace {
struct EventData {
    void* owner;
    void** item;
    bool state;
};
}

// sub_140b62350  name: hkpSimpleShapePhantom::setPositionAndLinearCast  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xf of hkpShapePhantom; Havok's name for it; CommonLib: SetPositionAndLinearCast)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b62350: Havok collidable sweep AABB update and agent linear cast dispatch
void hkpSimpleShapePhantom::setPositionAndLinearCast(void* a2__p, void* a3__p, void* collector /* src: GUESS (high) */, void* startCollector /* src: GUESS (high) */) {
    SKD_FN(140b62350);
    const __m128* startPosition = (const __m128*)a2__p;
    const __m128* endPosition = (const __m128*)a3__p;
    *(__m128*)&this->motionState.transform.translation.x = *startPosition;

    char* shape = *(char**)&this->collidable.shape;
    hkpWorld* world = this->world;
    hkpProcessCollisionInput* colInput = world->collisionInput;

    float extraRadius = colInput->tolerance * kFloat_0p5_copy3 + ((const float*)endPosition)[5];

    Aabb aabb;
    (*(void(__fastcall**)(void*, void*, float, void*))(*(uint64_t*)shape + 0x38))(
        shape, (char*)&this->motionState, extraRadius, &aabb);

    __m128 path = _mm_sub_ps(*endPosition, *startPosition);
    __m128 zero = _mm_setzero_ps();
    aabb.m_min = _mm_add_ps(aabb.m_min, _mm_min_ps(zero, path));
    aabb.m_max = _mm_add_ps(aabb.m_max, _mm_max_ps(zero, path));

    hkpPhantom_updateBroadPhase((char*)this, &aabb);

    world = this->world;
    LinearCastInput castIn;
    castIn.m_maxExtraPenetration = kFloat_1p192093em7;
    castIn.f0c = 0;

    colInput = world->collisionInput;
    castIn.f00 = (uint64_t)colInput->dispatcher;
    castIn.f08 = (uint32_t)colInput->weldClosestPoints;
    castIn.f0c = (uint32_t)colInput->forceAcceptContactPoints;
    castIn.f10 = colInput->tolerance;
    castIn.f18 = (uint64_t)colInput->filter;
    castIn.f20 = (uint64_t)colInput->convexListFilter;
    castIn.f28 = (uint32_t)colInput->createPredictiveAgents;
    castIn.f30 = *(__m128*)&colInput->aabb32Info;
    castIn.f40 = *(__m128*)((Struct_140b62350_colInput*)colInput)->unk40;
    float f14 = ((const float*)endPosition)[5];
    castIn.f50 = *(__m128*)((Struct_140b62350_colInput*)colInput)->unk50;
    uint64_t cfg = (uint64_t)colInput->config;
    castIn.m_path = path;

    __m128 sq = _mm_mul_ps(path, path);
    castIn.m_config = cfg;

    int idx = this->collisionDetails.size - 1;
    castIn.f10 = f14;
    int64_t i = idx;

    __m128 sumY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sumZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumY);
    __m128 lenVec = _mm_sqrt_ss(_mm_shuffle_ps(sumZ, sumZ, 0x00));
    volatile float lenSpill;
    _mm_store_ss((float*)&lenSpill, lenVec);
    castIn.m_cachedPathLength = lenSpill;
    castIn.m_maxExtraPenetration = ((const float*)endPosition)[4];

    char* disp = (char*)world->collisionDispatcher;
    if (i >= 0) {
        for (; i >= 0; --i) {
            char** arr = (char**)this->collisionDetails.data;
            char* other = arr[i];
            int64_t typeA = *(int*)&((hkpShape*)(*(char**)&this->collidable.shape))->type;
            int64_t typeB = ((Struct_140b62350_other*)(*(char**)other))->shapeType;
            uint8_t agentIdx = *(uint8_t*)(disp + (typeA << 5) + typeB + 0x2B0);
            auto fn = *(void(__fastcall**)(void*, void*, void*, void*, void*))(
                (char*)&((Struct_140b62350_disp_el*)disp)[((uint64_t)agentIdx + 0x45)]);
            fn((char*)&this->collidable, other, &castIn, collector, startCollector);
        }
    }
}

// sub_140b62b90  name: hkpSimpleShapePhantom::deallocateInternalArrays  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpPhantom; Havok's name for it; CommonLib: DeallocateInternalArrays)
// locals: src: GUESS (confidence: high) (named from their use)
void hkpSimpleShapePhantom::deallocateInternalArrays() {
    SKD_FN(140b62b90);
    if (this->collisionDetails.size == 0) {
        int capacity = this->collisionDetails.capacityAndFlags;
        this->collisionDetails.size = 0;
        if (capacity >= 0) {
            unsigned int sz = (unsigned int)(capacity & 0x3fffffff) << 3;
            ((hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc))->bufFree(this->collisionDetails.data, sz);
        }
        this->collisionDetails.data = 0;
        this->collisionDetails.capacityAndFlags = (int)0x80000000;
    }
    ((void (*)(char*))hkpShapePhantom_deallocateInternalArrays)((char*)this);
}

// sub_140b62990  name: hkpSimpleShapePhantom::isOverlappingCollidableAdded  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpPhantom; Havok's name for it; CommonLib: IsOverlappingCollidableAdded)
// sub_140b62990: linear search of 64-bit array at +0x1A0/+0x1A8, returns out-bool pointer
uint8_t* hkpSimpleShapePhantom::isOverlappingCollidableAdded_140b62990(uint8_t* found /* src: GUESS (high) */, u64 collidable /* src: GUESS (high) */) {
    SKD_FN(140b62990);
    int64_t count = this->collisionDetails.size;
    if ((int32_t)count > 0) {
        uint64_t* p = (uint64_t*)this->collisionDetails.data;
        ptrdiff_t i = 0;
        do {
            if (*p == collidable) {
                *found = 1;
                return found;
            }
            ++i;
            ++p;
        } while (i < count);
    }
    *found = 0;
    return found;
}

// sub_140b629d0  name: hkpSimpleShapePhantom::removeOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpPhantom; Havok's name for it; CommonLib: RemoveOverlappingCollidable)
// sub_140b629d0: removes or adds an item in the +0x1A0 array and notifies listeners at +0xD0
void hkpSimpleShapePhantom::removeOverlappingCollidable_140b629d0(void** item) {
    SKD_FN(140b629d0);
    if (!*item)
        return;

    int idx = this->collisionDetails.size - 1;
    if (idx >= 0) {
        void*** arr = (void***)this->collisionDetails.data;
        s64 i = idx;
        void*** p = &arr[i];
        do {
            if (*p == item) {
                int count = this->overlapListeners.size - 1;
                EventData ev;
                ev.owner = this;
                ev.item = item;
                ev.state = true;
                for (intptr_t j = count; j >= 0; --j) {
                    void* listener = ((void**)this->overlapListeners.data)[j];
                    if (listener) {
                        ((hkpPhantomOverlapListener*)listener)->collidableRemovedCallback((hkpCollidableRemovedEvent*)&ev);
                    }
                }
                int newCount = --(this->collisionDetails.size);
                if (newCount != idx) {
                    void*** data = (void***)this->collisionDetails.data;
                    data[idx] = data[newCount];
                }
                this->orderDirty = true;
                return;
            }
            --idx;
            --p;
            --i;
        } while (i >= 0);
    }

    int count = this->overlapListeners.size - 1;
    EventData ev;
    ev.owner = this;
    ev.item = item;
    ev.state = false;
    for (intptr_t j = count; j >= 0; --j) {
        void* listener = ((void**)this->overlapListeners.data)[j];
        if (listener) {
            ((hkpPhantomOverlapListener*)listener)->collidableRemovedCallback((hkpCollidableRemovedEvent*)&ev);
        }
    }
}
