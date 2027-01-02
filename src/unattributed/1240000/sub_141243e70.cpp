// name: `anonymous namespace'::GenerateLocationsAndTangents  // src: FO4_PDB (?GenerateLocationsAndTangents@?A0x4b3d5e55@@YA_NAEBV?$BSScrapArray@UBSFastNavmeshEdgeLocation@@@@AEAV?$BSScrapArray@VBSPathingNode@@@@AEBVNiPoint3@@MM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.7 above the next one)
// sub_141243e70: scan pass over 40-byte records, emit 72-byte record into scrap array; returns bool.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_141243e70_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141243e70_data_el {
    unsigned char location[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_141243e70_data_el) == 0x28, "Struct_141243e70_data_el layout");
}

namespace {
// Struct_141243e70_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141243e70_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_141243e70_unk08_el) == 0x48, "Struct_141243e70_unk08_el layout");
}

namespace {
// Struct_141243e70_scrapArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141243e70_scrapArray {
    unsigned char _pad_0[0x8];
    Struct_141243e70_unk08_el* entries;   // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141243e70_scrapArray) == 0x20, "Struct_141243e70_scrapArray layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" float DistancePointToLine(void* p, void* a, void* b);  // 1411f8630
extern "C" char* BSPathingLocation_ctor_b6760(void* self, void* arLoc);  // 1411b6760
extern "C" void* BSPathingLocation_ctor_b6600(void* out, const void* p);  // 1411b6600
extern "C" void* BSPathingNode_ctor_03cd0(void* self, void* arLocation, const NiPoint3* arTangent);  // 141203cd0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct Frame {
    float vec[4];  // src: GUESS (medium) (scaled copy of input vector)
    unsigned long long unused22;  // src: GUESS (low) (stack slot, not read here)
    unsigned long long pathObj;  // src: GUESS (low) (stored BSPathBuilder result)
    unsigned long long handles[3];  // src: GUESS (medium) (vtable pointer and slot handle)
    char pathBuf[48];  // src: GUESS (medium) (BSPathBuilder scratch)
    char pathBuf2[136];  // src: GUESS (medium) (second path scratch)
};
}

extern "C" bool sub_141243e70(clib::BSScrapArray<void>* recordSet /* src: GUESS (medium) (40-byte records at +8, count at +0x18) */,
                              Struct_141243e70_scrapArray* scrapArray /* src: GUESS (medium) (72-byte records at +8, cap +0x10, size +0x18) */,
                              float* scaleVec /* src: GUESS (medium) (vector scaled by a5) */,
                              float threshold /* src: GUESS (low) (distance cutoff compared with result) */,
                              float scale /* src: GUESS (low) (multiplier on scaleVec) */) {
    Frame f;
    f.handles[2] = 0xFFFFFFFFFFFFFFFEull;
    unsigned recordCount = recordSet->size;  // src: GUESS (high) (loaded from +0x18)
    bool hasRecords = recordCount > 2;  // src: GUESS (medium) (guard for at least 3 records)
    if (!hasRecords) return false;
    s64 i = 0;  // src: GUESS (medium) (outer record index)
    unsigned limit = 2;  // src: GUESS (medium) (exclusive upper bound of the scan)
    for (;;) {
        bool found = false;  // src: GUESS (medium) (set when a close pair is found)
        u64 j = (unsigned)(i + 1);  // src: GUESS (medium) (inner scan index)
        if ((unsigned)j < limit) {
            while (!found) {
                found = DistancePointToLine(
                            &((unsigned long long*)recordSet->data)[j + 3 + 4 * j],
                            &((unsigned long long*)recordSet->data)[((unsigned)i + 3LL + 4 * i)],
                            &((unsigned long long*)recordSet->data)[limit + 4LL * limit + 3]) >= threshold;
                j = (unsigned)(j + 1);
                if ((unsigned)j >= limit) break;
            }
        }
        if (found) {
            i = limit - 1;
            BSPathingLocation* pathTmp = (BSPathingLocation*)BSPathingLocation_ctor_b6760(f.pathBuf, ((Struct_141243e70_data_el*)recordSet->data)[i].location);  // src: GUESS (medium) (path built from record)
            f.vec[2] = scale * scaleVec[2];
            f.vec[1] = scale * scaleVec[1];
            f.vec[0] = scale * scaleVec[0];
            f.handles[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.handles[1] = (unsigned long long)scrapArray;
            unsigned slot = BSTArrayBase_AddUninitialized(&scrapArray->count, f.handles,  // src: GUESS (low)
                                                          scrapArray->capacity, 0x48u);  // src: GUESS (medium) (ReserveSlot index)
            u64 slotIndex = slot;  // src: GUESS (medium) (index widened for addressing)
            f.handles[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFFu) {
                BSPathingLocation* built = (BSPathingLocation*)BSPathingLocation_ctor_b6600(f.pathBuf2, pathTmp);  // src: GUESS (medium) (second path built from first)
                f.pathObj = (unsigned long long)built;
                BSPathingNode_ctor_03cd0((scrapArray->entries)[slotIndex].unk00, built, (const NiPoint3*)f.vec);
                BSPathingLocation_dtor_b6ab0(built);
            }
            BSPathingLocation_dtor_b6ab0(pathTmp);
            limit = (unsigned)i + 2;
        } else {
            ++limit;
        }
        if (limit >= recordSet->size) return hasRecords;
    }
}
