// CombatCoverReservation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverReservation.h
#include "types/CombatCoverReservation.h"
#include "types/CombatCoverLocation.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <math.h>
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void CombatCoverReservation_ReserveCoverSegment(void* self, void* a2, unsigned int idx, float r);  // 140811ed0
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_1420a24a0;
extern "C" float DAT_141b5be44;
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
// 140ce0ab0
namespace {

struct AllocFunctor {
    void* vftbl;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

}
// sub_140811b70  name: CombatCoverReservation::UnreserveCover  // src: FO4_PDB (?UnreserveCover@CombatCoverReservation@@QEAA_NPEAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 11.9)
// Frees the segment of the cover location and joins it with the free ones beside it; true if the whole edge is free then.
bool CombatCoverReservation::UnreserveCover(CombatCoverLocation* key /* src: GUESS (medium) */) {
    SKD_FN(140811b70);
    unsigned count = this->segments.size;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (count) {
        CombatCoverSegment* entries = this->segments.items;  // src: GUESS (medium)
        while (entries[idx].coverLocation != key) {
            if (++idx >= count)
                return this->segments.size == 1 && !this->segments.items->coverLocation;
        }
        bool hasPrev = idx && !entries[idx - 1].coverLocation;  // src: GUESS (medium)
        bool hasNext = idx < count - 1 && !entries[idx + 1].coverLocation;  // src: GUESS (medium)
        float mergedStart;  // src: GUESS (medium)
        float mergedEnd;  // src: GUESS (medium)
        if (hasPrev)
            mergedStart = entries[idx - 1].start;
        else
            mergedStart = entries[idx].start;
        if (hasNext)
            mergedEnd = entries[idx + 1].end;
        else
            mergedEnd = entries[idx].end;
        entries[idx].start = mergedStart;
        entries[idx].end = mergedEnd;
        entries[idx].coverLocation = nullptr;
        if (hasNext) {
            int remaining = this->segments.size;  // src: GUESS (medium)
            CombatCoverSegment* arr = this->segments.items;  // src: GUESS (medium)
            if (remaining == 1) {
                if (arr)
                    this->segments.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->segments.size, arr, (int)idx + 1, (int)idx + 2, remaining - ((int)idx + 1) - 1, 16);
                --this->segments.size;
            }
        }
        if (hasPrev) {
            int remaining = this->segments.size;  // src: GUESS (medium)
            CombatCoverSegment* arr = this->segments.items;  // src: GUESS (medium)
            if (remaining == 1) {
                if (arr)
                    this->segments.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->segments.size, arr, (int)idx - 1, idx, remaining - (int)idx, 16);
                --this->segments.size;
            }
        }
    }
    return this->segments.size == 1 && !this->segments.items->coverLocation;
}

// sub_140811d10  name: CombatCoverReservation::ReserveCover  // src: LE_MAP (?ReserveCover@CombatCoverReservation@@QAE_NPAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Takes the free segment around the location, as wide as its actor needs.
char CombatCoverReservation::ReserveCover(CombatCoverLocation* target /* src: LE_MAP (type) */) {
    SKD_FN(140811d10);
    RelGuard g = {0};  // src: GUESS (low) releases the handle on scope exit
    unsigned slot = 0;  // src: GUESS (high)
    int handleId = target->actorHandle;  // src: GUESS (medium)
    Actor* handleObj = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleObj);  // src: GUESS (low)
    Actor* obj = handleObj;  // src: GUESS (medium)
    g.p = (char*)obj;
    if (obj) {
        float maxRadius = this->coverEdge.length;  // src: GUESS (low)
        float scale = fCombatCoverReservationWidthMult;  // src: GUESS (low)
        float r = obj->GetBoundRadius();  // src: GUESS (low) bound radius of the target
        r = r * kFloat_2_copy2;
        r = r * scale;
        float width = (r < maxRadius) ? r : maxRadius;  // src: GUESS (low)
        if (this->segments.size == 0) {
            float initX = this->coverEdge.length;  // src: GUESS (low)
            __m128 zeroVec;  // src: GUESS (low)
            *(unsigned long long*)&zeroVec = 0;
            void* allocArgs[5];  // src: GUESS (low)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = &this->segments;
            __m128 tmpA = _mm_shuffle_ps(zeroVec, zeroVec, 0xD2);  // src: GUESS (low)
            tmpA = _mm_move_ss(tmpA, _mm_set_ss(0.0f));
            __m128 tmpB = _mm_shuffle_ps(tmpA, tmpA, 0x27);  // src: GUESS (low)
            tmpB = _mm_move_ss(tmpB, _mm_set_ss(initX));
            unsigned idx = BSTArrayBase_AddUninitialized(&this->segments.size, allocArgs,  // src: GUESS (low) new slot index
                                                         this->segments.capacity, 0x10);
            *(__m128*)(this->segments.items + idx) = _mm_shuffle_ps(tmpB, tmpB, 0x39);
        }
        if (this->segments.size) {
            CombatCoverSegment* arr = this->segments.items;  // src: GUESS (medium) range slot array
            for (;;) {
                CombatCoverSegment* e = &arr[slot];  // src: GUESS (medium) current 16-byte slot
                if (!e->coverLocation) {
                    float c = target->coverOffset;  // src: GUESS (low) target centre
                    float h = width * 0.5f;  // src: GUESS (low) half width
                    if (c - h >= e->start && h + c <= e->end) {
                        CombatCoverReservation_ReserveCoverSegment(this, target, slot, width);
                        break;
                    }
                }
                if (++slot >= this->segments.size) break;
            }
        }
    }
    return 0;
}

// sub_140811ed0  name: CombatCoverReservation::ReserveCoverSegment  // src: FO4_PDB (?ReserveCoverSegment@CombatCoverReservation@@IEAAXPEAVCombatCoverLocation@@IM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Gives the segment to the location; what it does not need on either side stays free.
void CombatCoverReservation::ReserveCoverSegment(CombatCoverLocation* owner /* src: FO4_PDB (type) */, unsigned int index /* src: GUESS (medium) */, float width /* src: GUESS (medium) */) {
    SKD_FN(140811ed0);
    float half = width * 0.5f;  // src: GUESS (medium) half-extent of the span
    clib::BSTArray<CombatCoverSegment>* arr = &this->segments;  // src: GUESS (medium) span table
    CombatCoverSegment* entries = arr->items;  // src: GUESS (medium) entries of the table
    float oldMin = entries[index].start;  // src: GUESS (medium) previous lower bound
    float oldMax = entries[index].end;  // src: GUESS (medium) previous upper bound
    float center = owner->coverOffset;  // src: GUESS (medium) owner's span center
    entries[index].coverLocation = owner;
    entries[index].start = center - half;
    entries[index].end = center + half;

    float newMax = owner->coverOffset + half;  // src: GUESS (medium) new upper bound
    if (fabsf(newMax - oldMax) > 0.1f) {
        CombatCoverSegment tail;  // src: GUESS (medium) entry for the space after the span
        tail.coverLocation = nullptr;
        tail.start = newMax;
        tail.end = oldMax;
        unsigned int nextIdx = index + 1;  // src: GUESS (medium) slot after the span
        AllocFunctor func(arr);  // src: GUESS (medium) allocator functor for the array
        if (BSTArrayBase_InsertUninitialized(&arr->size, &func.vftbl, arr->data, arr->capacity, nextIdx, 0x10)) {
            arr->items[nextIdx] = tail;
        }
    }

    float newMin = owner->coverOffset - half;  // src: GUESS (medium) new lower bound
    if (fabsf(newMin - oldMin) > 0.1f) {
        CombatCoverSegment head;  // src: GUESS (medium) entry for the space before the span
        head.coverLocation = nullptr;
        head.start = oldMin;
        head.end = newMin;
        AllocFunctor func(arr);  // src: GUESS (medium) allocator functor for the array
        if (BSTArrayBase_InsertUninitialized(&arr->size, &func.vftbl, arr->data, arr->capacity, index, 0x10)) {
            arr->items[index] = head;
        }
    }
}

// sub_140812070  name: CombatCoverReservation::FindClosestFreeSegment  // src: FO4_PDB (?FindClosestFreeSegment@CombatCoverReservation@@IEBA_NAEBVCombatCoverSegment@@MMAEAV2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.3 above the next one)
void* CombatCoverReservation::FindClosestFreeSegment(float minLength /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140812070);
    unsigned int count = this->segments.size;  // src: GUESS (medium)
    CombatCoverSegment* bestSlot = 0;  // src: GUESS (medium)
    unsigned int bits = 0x7F7FFFFF;  // FLT_MAX bit pattern as the initial best distance  // src: GUESS (medium)
    float bestDist = *(float*)&bits;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (count) {
        CombatCoverSegment* entries = this->segments.items;  // src: GUESS (medium)
        do {
            CombatCoverSegment* entry = &entries[index];  // src: GUESS (medium)
            if (!entry->coverLocation) {
                float entryMax = entry->end;  // src: GUESS (medium)
                float entryMin = entry->start;  // src: GUESS (medium)
                if ((entryMax - entryMin) >= minLength) {
                    float dist = 0.0f;  // src: GUESS (medium)
                    if (value <= entryMax) {
                        if (value < entryMin)
                            dist = entryMin - value;
                    } else {
                        dist = value - entryMax;
                    }
                    if (dist < bestDist) {
                        bestSlot = &entries[index];
                        bestDist = dist;
                        if (dist == 0.0f)
                            break;  // exact fit, nothing better is possible
                    }
                }
            }
            ++index;
        } while (index < count);
    }
    return bestSlot;  // src: GUESS (low)
}
