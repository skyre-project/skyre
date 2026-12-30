// name: ForEachReferenceInRadius  // src: GUESS (confidence: medium) (iterates a scatter-table ref set, filters by squared-distance to a query point, invokes callback per)
// sub_1402cee30 -- visitor over a handle/reference set (scatter table: entries at +0x20, capacity +4, 0x10 bytes
// {ref, next}; occupied when next != 0): every enabled, not-deleted reference (form flags 0x820 clear) whose base
// object (+0x40) is a 0x1d form other than DAT_1431df298 and that has 3D-loaded data (sub_140301090) and lies within the
// squared radius *q[1] of the point *q[0] (q = *ctx) is handed (with a new reference) to sub_1402cdac0(q[2], &ref).
// Returns true. An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
#include "types/NiRefObject.h"
#include "types/TESObjectDOOR.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseRef_a0_13: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_13 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectREFR;

namespace {
// Struct_1402cee30_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cee30_base {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402cee30_base) == 0x1B, "Struct_1402cee30_base layout");
}

namespace {
// Struct_1402cee30_handed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cee30_handed {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x14];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* baseObject;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cee30_handed) == 0x60, "Struct_1402cee30_handed layout");
}

namespace {
// Struct_1402cee30_queryCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cee30_queryCtx {
    void* query;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cee30_queryCtx) == 0x8, "Struct_1402cee30_queryCtx layout");
}

extern "C" char* DAT_1431df298;
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* ref /* src: GUESS (medium) */);  // 140301090
extern "C" unsigned int BSTArray_Add(void* out /* src: GUESS (medium) */, void* ref /* src: GUESS (medium) */);  // 1402cdac0

namespace {
struct Entry {
    char* ref;
    void* next;
};
__forceinline void ReleaseRef(char* r /* src: GUESS (medium) */) {
    if (r && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_13*)r)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_13*)r)->unk20[0])->DeleteThis();
}
}

extern "C" int sub_1402cee30(clib::BSTScatterTableBody* refSet /* src: GUESS (medium) */, Struct_1402cee30_queryCtx* queryCtx /* src: GUESS (medium) */) {
    Entry* cursor = 0;  // src: GUESS (high) iterator over occupied entries
    Entry* limit = 0;  // src: GUESS (medium) end of the scatter table
    Entry* stopAt = 0;  // src: GUESS (medium) loop sentinel
    Entry* table = (Entry*)refSet->entries;  // src: GUESS (medium) scatter table base
    if (table) {
        limit = table + refSet->capacity;
        cursor = table;
        while (cursor < limit && !cursor->next)
            ++cursor;
        stopAt = limit;
    }
    while (cursor != stopAt) {
        Struct_1402cee30_handed* ref = (Struct_1402cee30_handed*)cursor->ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        float** query = (float**)queryCtx->query;  // src: GUESS (medium) query struct: point, radius^2, output
        if (ref && !(ref->formFlags & 0x820)) {
            char* base = (char*)ref->baseObject;  // src: GUESS (medium) reference's base object
            if (((TESObjectDOOR*)base)->formType == 0x1d && base != pJailMarker && TESObjectREFR_GetTeleport((TESObjectREFR*)ref)) {
                float* point = query[0];  // src: GUESS (medium) query point
                float dx = point[0] - ref->locationX;  // src: GUESS (medium) x offset to query point
                float dy = point[1] - ref->locationY;  // src: GUESS (medium) y offset to query point
                float dz = point[2] - ref->locationZ;  // src: GUESS (medium) z offset to query point
                if ((dx * dx + dy * dy) + dz * dz < *query[1]) {
                    Struct_1402cee30_handed* handed = ref;  // src: GUESS (medium) reference passed to the callback
                    _InterlockedIncrement((volatile long*)&ref->refCount);
                    BSTArray_Add(query[2], &handed);
                }
            }
        }
        ReleaseRef((char*)ref);
        do
            ++cursor;
        while (cursor < limit && !cursor->next);
    }
    return true;
}
