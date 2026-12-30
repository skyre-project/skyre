// name: `anonymous namespace'::FilterReferencesForAllKeywordsOfSet<`anonymous namespace'::FindClosestReference>::operator()  // src: FO4_PDB (??R?$FilterReferencesForAllKeywordsOfSet@UFindClosestReference@?A0xb2cf7337@@@?A0xb2cf7337@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.2, 3.0 above the next one)
// sub_1401b3670: conditional nearest-distance update with refcounted candidate pointer; returns 1
#include "types/Struct_1401b3670.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401b3670_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3670_prev {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3670_prev) == 0x28, "Struct_1401b3670_prev layout");
}

namespace {
// Struct_1401b3670_search: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3670_search {
    long long baseObject;                    // 00  src: GUESS (medium)
    long long searchPoint;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3670_search) == 0x10, "Struct_1401b3670_search layout");
}

namespace {
// Struct_1401b3670_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3670_target {
    float originX;                        // 00  src: GUESS (medium)
    float originY;                        // 04  src: GUESS (medium)
    float originZ;                        // 08  src: GUESS (medium)
    float distSq;                        // 0C  src: GUESS (low)
    void* nearestSlot;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3670_target) == 0x18, "Struct_1401b3670_target layout");
}

namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" __int64 sub_1401b3670(Struct_1401b3670_search* search /* src: GUESS (low) */, Struct_1401b3670* candidate /* src: GUESS (medium) */) {
    if (candidate) {
        // Take a reference on the candidate while it is inspected.
        _InterlockedIncrement((volatile long*)&candidate->unk28);
        if (candidate->unk40 == search->baseObject) {
            Struct_1401b3670_target* target = (Struct_1401b3670_target*)search->searchPoint;  // src: GUESS (medium)
            float dx = candidate->unk54 - target->originX;  // src: GUESS (medium)
            float dy = candidate->unk58 - target->originY;  // src: GUESS (medium)
            float dz = candidate->unk5C - target->originZ;  // src: GUESS (medium)
            float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium)
            if (distSq < target->distSq) {
                target->distSq = distSq;
                // Slot holds a refcounted pointer to the current nearest candidate.
                s64* slot = (s64*)target->nearestSlot;  // src: GUESS (medium)
                Struct_1401b3670_prev* prev = (Struct_1401b3670_prev*)*slot;  // src: GUESS (medium)
                if ((__int64)prev != (__int64)candidate) {
                    _InterlockedIncrement((volatile long*)&candidate->unk28);
                    *slot = (__int64)candidate;
                    if (prev) {
                        // Release the previous candidate's reference.
                        NiRefObject* prevHolder = (NiRefObject*)&prev->handleRefBase;  // src: GUESS (medium)
                        if ((_InterlockedDecrement((volatile long*)&prevHolder->_refCount) & 0x3FF) == 0)
                            prevHolder->DeleteThis();
                    }
                }
            }
        }
    }
    Rel g{((char*)candidate)};  // src: GUESS (low)
    return 1;
}
