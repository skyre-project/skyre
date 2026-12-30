// CombatCoverReservation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverReservation.h
#include "types/CombatCoverReservation.h"
#include "types/Struct_140811b70.h"
#include "types/CombatCoverLocation.h"
#include "types/NiRefObject.h"
#include "types/Struct_1408119b0.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <math.h>
#include <stdint.h>

namespace {
// Struct_140811b70_unk58_el: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140811b70_unk58_el {
    long long coverLocation;                    // 00  src: GUESS (medium)
    float rangeStart;                        // 08  src: GUESS (medium)
    float rangeEnd;                        // 0C  src: GUESS (medium)
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_140811d10_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140811d10_e {
    long long owner;                    // 00  src: GUESS (medium)
    float startOffset;                        // 08  src: GUESS (medium)
    float endOffset;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140811d10_e) == 0x10, "Struct_140811d10_e layout");
}
namespace {
// Struct_140811d10_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140811d10_target {
    unsigned char _pad_0[0x68];
    int handleId;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x2C];
    float segmentOffset;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140811d10_target) == 0xA0, "Struct_140811d10_target layout");
}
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
namespace {
// Struct_140811ed0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140811ed0_owner {
    unsigned char _pad_0[0x98];
    float center;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140811ed0_owner) == 0xA0, "Struct_140811ed0_owner layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
// 140ce0ab0
namespace {

struct SpanEntry {
    void* ptr;
    float minVal;
    float maxVal;
};

struct SpanArray {
    SpanEntry* data;
    unsigned cap;
    unsigned pad0C;
    unsigned count;
};

struct AllocFunctor {
    void* vftbl;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

}
// Opaque_140812070_bestSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812070_bestSlot;
namespace {
// Struct_140812070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812070_entry {
    unsigned long long reservedBy;           // 00  src: GUESS (medium)
    float entryMin;                        // 08  src: GUESS (low)
    float entryMax;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140812070_entry) == 0x10, "Struct_140812070_entry layout");
}
namespace {
// Struct_140812070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812070_self {
    unsigned char _pad_0[0x58];
    void* entries;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140812070_self) == 0x70, "Struct_140812070_self layout");
}

// sub_140811b70  name: CombatCoverReservation::UnreserveCover  // src: FO4_PDB (?UnreserveCover@CombatCoverReservation@@QEAA_NPEAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 11.9)
// Removes element matching key a2 from a 16-byte-stride array at a1+0x58 (count at a1+0x68), merging neighbour floats; returns true if only a null-key sentinel remains.
bool CombatCoverReservation::UnreserveCover(CombatCoverLocation* key /* src: GUESS (medium) */) {
    SKD_FN(140811b70);
    Struct_140811b70* self /* src: GUESS (medium) */ = (Struct_140811b70*)this;
    unsigned count = self->reservedCoverCount;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (count) {
        char* entries = (char*)self->reservedCovers;  // src: GUESS (medium)
        while (((Struct_140811b70_unk58_el*)entries)[(size_t)idx].coverLocation != (long long)key) {
            if (++idx >= count)
                return (unsigned int)self->reservedCoverCount == 1 && !*(long long*)self->reservedCovers;
        }
        bool hasPrev = idx && !((Struct_140811b70_unk58_el*)entries)[(size_t)(idx - 1)].coverLocation;  // src: GUESS (medium)
        bool hasNext = idx < count - 1 && !((Struct_140811b70_unk58_el*)entries)[(size_t)(idx + 1)].coverLocation;  // src: GUESS (medium)
        float mergedStart;  // src: GUESS (medium)
        float mergedEnd;  // src: GUESS (medium)
        if (hasPrev)
            mergedStart = ((Struct_140811b70_unk58_el*)entries)[(size_t)(idx - 1)].rangeStart;
        else
            mergedStart = ((Struct_140811b70_unk58_el*)entries)[(size_t)idx].rangeStart;
        if (hasNext)
            mergedEnd = ((Struct_140811b70_unk58_el*)entries)[(size_t)(idx + 1)].rangeEnd;
        else
            mergedEnd = ((Struct_140811b70_unk58_el*)entries)[(size_t)idx].rangeEnd;
        ((Struct_140811b70_unk58_el*)entries)[(size_t)idx].rangeStart = mergedStart;
        ((Struct_140811b70_unk58_el*)entries)[(size_t)idx].rangeEnd = mergedEnd;
        ((Struct_140811b70_unk58_el*)entries)[(size_t)idx].coverLocation = 0;
        if (hasNext) {
            int remaining = self->reservedCoverCount;  // src: GUESS (medium)
            char* arr = (char*)self->reservedCovers;  // src: GUESS (medium)
            if (remaining == 1) {
                if (arr)
                    self->reservedCoverCount = 0;
            } else {
                BSTArrayBase_MoveItems(&self->reservedCoverCount, arr, (int)idx + 1, (int)idx + 2, remaining - ((int)idx + 1) - 1, 16);
                --self->reservedCoverCount;
            }
        }
        if (hasPrev) {
            int remaining = self->reservedCoverCount;  // src: GUESS (medium)
            char* arr = (char*)self->reservedCovers;  // src: GUESS (medium)
            if (remaining == 1) {
                if (arr)
                    self->reservedCoverCount = 0;
            } else {
                BSTArrayBase_MoveItems(&self->reservedCoverCount, arr, (int)idx - 1, idx, remaining - (int)idx, 16);
                --self->reservedCoverCount;
            }
        }
    }
    return (unsigned int)self->reservedCoverCount == 1 && !*(long long*)self->reservedCovers;
}

// sub_140811d10  name: CombatCoverReservation::ReserveCover  // src: LE_MAP (?ReserveCover@CombatCoverReservation@@QAE_NPAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140811d10: find/insert a free slot in the a1+0x58 array around a2+0x98, dispatch to sub_140811ed0, release refcounted handle.
char CombatCoverReservation::ReserveCover(void* target__p) {
    SKD_FN(140811d10);
    Struct_1408119b0* self /* src: GUESS (medium) */ = (Struct_1408119b0*)this;
    Struct_140811d10_target* target /* src: GUESS (low) */ = (Struct_140811d10_target*)target__p;
    RelGuard g = {0};  // src: GUESS (low) releases the handle on scope exit
    unsigned slot = 0;  // src: GUESS (high)
    int handleId = target->handleId;  // src: GUESS (medium)
    Actor* handleObj = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleObj);  // src: GUESS (low)
    Actor* obj = handleObj;  // src: GUESS (medium)
    g.p = (char*)obj;
    if (obj) {
        float maxRadius = self->unk54;  // src: GUESS (low)
        float scale = fCombatCoverReservationWidthMult;  // src: GUESS (low)
        float r = obj->GetBoundRadius();  // src: GUESS (low) bound radius of the target
        r = r * kFloat_2_copy2;
        r = r * scale;
        float width = (r < maxRadius) ? r : maxRadius;  // src: GUESS (low)
        if (self->segmentCount == 0) {
            float initX = self->unk54;  // src: GUESS (low)
            __m128 zeroVec;  // src: GUESS (low)
            *(unsigned long long*)&zeroVec = 0;
            void* allocArgs[5];  // src: GUESS (low)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = &self->segments;
            __m128 tmpA = _mm_shuffle_ps(zeroVec, zeroVec, 0xD2);  // src: GUESS (low)
            tmpA = _mm_move_ss(tmpA, _mm_set_ss(0.0f));
            __m128 tmpB = _mm_shuffle_ps(tmpA, tmpA, 0x27);  // src: GUESS (low)
            tmpB = _mm_move_ss(tmpB, _mm_set_ss(initX));
            unsigned idx = BSTArrayBase_AddUninitialized(&self->segmentCount, allocArgs,  // src: GUESS (low) new slot index
                                                         self->unk60, 0x10);
            *(__m128*)((char*)self->segments + 0x10ull * idx) = _mm_shuffle_ps(tmpB, tmpB, 0x39);
        }
        if (self->segmentCount) {
            char* arr = (char*)self->segments;  // src: GUESS (medium) range slot array
            for (;;) {
                Struct_140811d10_e* e = (Struct_140811d10_e*)(arr + 0x10ull * slot);  // src: GUESS (medium) current 16-byte slot
                if (!e->owner) {
                    float c = target->segmentOffset;  // src: GUESS (low) target centre
                    float h = width * 0.5f;  // src: GUESS (low) half width
                    if (c - h >= e->startOffset && h + c <= e->endOffset) {
                        CombatCoverReservation_ReserveCoverSegment(self, target, slot, width);
                        break;
                    }
                }
                if (++slot >= self->segmentCount) break;
            }
        }
    }
    return 0;
}

// sub_140811ed0  name: CombatCoverReservation::ReserveCoverSegment  // src: FO4_PDB (?ReserveCoverSegment@CombatCoverReservation@@IEAAXPEAVCombatCoverLocation@@IM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140811ed0: splits a 16-byte span entry in BSTArray at +0x58 around a2's position (+0x98 +/- a4*0.5)
void CombatCoverReservation::ReserveCoverSegment(void* owner__p, unsigned int index /* src: GUESS (medium) */, float width /* src: GUESS (medium) */) {
    SKD_FN(140811ed0);
    Struct_1408119b0* self /* src: GUESS (medium) */ = (Struct_1408119b0*)this;
    Struct_140811ed0_owner* owner /* src: GUESS (medium) */ = (Struct_140811ed0_owner*)owner__p;
    float half = width * 0.5f;  // src: GUESS (medium) half-extent of the span
    SpanArray* arr = (SpanArray*)&self->segments;  // src: GUESS (medium) span table
    SpanEntry* entries = arr->data;  // src: GUESS (medium) entries of the table
    float oldMin = entries[index].minVal;  // src: GUESS (medium) previous lower bound
    float oldMax = entries[index].maxVal;  // src: GUESS (medium) previous upper bound
    float center = owner->center;  // src: GUESS (medium) owner's span center
    entries[index].ptr = owner;
    entries[index].minVal = center - half;
    entries[index].maxVal = center + half;

    float newMax = owner->center + half;  // src: GUESS (medium) new upper bound
    if (fabsf(newMax - oldMax) > 0.1f) {
        SpanEntry tail;  // src: GUESS (medium) entry for the space after the span
        tail.ptr = nullptr;
        tail.minVal = newMax;
        tail.maxVal = oldMax;
        unsigned int nextIdx = index + 1;  // src: GUESS (medium) slot after the span
        AllocFunctor func(arr);  // src: GUESS (medium) allocator functor for the array
        if (BSTArrayBase_InsertUninitialized(&arr->count, &func.vftbl, arr->data, arr->cap, nextIdx, 0x10)) {
            arr->data[nextIdx] = tail;
        }
    }

    float newMin = owner->center - half;  // src: GUESS (medium) new lower bound
    if (fabsf(newMin - oldMin) > 0.1f) {
        SpanEntry head;  // src: GUESS (medium) entry for the space before the span
        head.ptr = nullptr;
        head.minVal = oldMin;
        head.maxVal = newMin;
        AllocFunctor func(arr);  // src: GUESS (medium) allocator functor for the array
        if (BSTArrayBase_InsertUninitialized(&arr->count, &func.vftbl, arr->data, arr->cap, index, 0x10)) {
            arr->data[index] = head;
        }
    }
}

// sub_140812070  name: CombatCoverReservation::FindClosestFreeSegment  // src: FO4_PDB (?FindClosestFreeSegment@CombatCoverReservation@@IEBA_NAEBVCombatCoverSegment@@MMAEAV2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.3 above the next one)
// Opaque_140812070_bestSlot: an object the code only passes on; src: SHAPE (class not known)
void* CombatCoverReservation::FindClosestFreeSegment(float minLength /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140812070);
    Struct_140812070_self* self /* src: GUESS (low) */ = (Struct_140812070_self*)this;
    unsigned int count = self->count;  // src: GUESS (medium)
    Opaque_140812070_bestSlot* bestSlot = 0;  // src: GUESS (medium)
    unsigned int bits = 0x7F7FFFFF;  // FLT_MAX bit pattern as the initial best distance  // src: GUESS (medium)
    float bestDist = *(float*)&bits;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (count) {
        char* entries = (char*)self->entries;  // src: GUESS (medium)
        do {
            Struct_140812070_entry* entry = (Struct_140812070_entry*)(entries + 0x10 * (unsigned long long)index);  // src: GUESS (medium)
            if (!entry->reservedBy) {
                float entryMax = entry->entryMax;  // src: GUESS (medium)
                float entryMin = entry->entryMin;  // src: GUESS (medium)
                if ((entryMax - entryMin) >= minLength) {
                    float dist = 0.0f;  // src: GUESS (medium)
                    if (value <= entryMax) {
                        if (value < entryMin)
                            dist = entryMin - value;
                    } else {
                        dist = value - entryMax;
                    }
                    if (dist < bestDist) {
                        bestSlot = (Opaque_140812070_bestSlot*)(entries + 0x10 * (unsigned long long)index);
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
