// name: RefSet::HasMatchingRef  // src: GUESS (confidence: medium) (hash set walk with sphere and filter test)
// sub_140297570 -- "does the set hold a reference matching the query?": walk the hash set at a1 (entries at +0x20,
// capacity at +4, 0x10 bytes each: handle +4, occupied when +8 is non-null) and resolve every handle
// (sub_14017ebe0). A reference matches when its position (+0x54) lies inside the query's first sphere and second sphere
// (a radius of FLT_MAX means "any"; a second sphere equal to the first is skipped) and the query's filter, if any,
// accepts it. Returns 0 at the first match (the walk stops), 1 when none matched. a2 = {const float* centre,
// float radius, const float* centre2, float radius2, bool (*filter)(ref, ctx), void* ctx}. An unwritten trap stub until
// 2026-11-11 (melee fight, attacknpc.txt).
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <float.h>
#include <intrin.h>

namespace {
// Struct_140297570_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140297570_refr {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140297570_refr) == 0x28, "Struct_140297570_refr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0

namespace {
struct Query {
    const float* centre;
    float radius;
    float pad0c;
    const float* centre2;
    float radius2;
    float pad1c;
    unsigned char (*filter)(float* ref, void* ctx);
    void* ctx;
};
struct Entry {
    unsigned key;
    unsigned handle;
    void* next;
};
__forceinline float Dist2(const float* r, const float* c) {
    float dx = r[0x15] - c[0];
    float dy = r[0x16] - c[1];
    float dz = r[0x17] - c[2];
    return (dx * dx + dy * dy) + dz * dz;
}
}

extern "C" unsigned sub_140297570(clib::BSTScatterTableBody* refSet /* src: GUESS (medium) */, Query* query /* src: GUESS (medium) */) {
    Entry* it = 0;  // src: GUESS (medium) (current bucket entry)
    Entry* endEntry = 0;  // src: GUESS (medium) (one past last entry)
    Entry* stopEntry = 0;  // src: GUESS (medium) (loop sentinel)
    Entry* entries = (Entry*)refSet->entries;  // src: GUESS (high) (entries at +0x20 per header comment)
    if (entries) {
        endEntry = entries + refSet->capacity;
        it = entries;
        while (it < endEntry && !it->next)
            ++it;
        stopEntry = endEntry;
    }
    unsigned result = 1;
    while (it != stopEntry) {
        if (result != 1)
            break;
        unsigned handle = it->handle;  // src: GUESS (high) (entry handle field)
        Struct_140297570_refr* refr = 0;  // src: GUESS (high) (resolved reference)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refr);
        if (refr) {
            float r1 = query->radius;  // src: GUESS (medium) (first sphere radius)
            if (r1 == FLT_MAX || Dist2((float*)refr, query->centre) < r1 * r1) {
                float r2 = query->radius2;  // src: GUESS (medium) (second sphere radius)
                const float* c1 = query->centre;  // src: GUESS (medium) (first sphere centre)
                const float* c2 = query->centre2;  // src: GUESS (medium) (second sphere centre)
                if (r2 == FLT_MAX || (r1 == r2 && c2[0] == c1[0] && c2[1] == c1[1] && c2[2] == c1[2]) ||
                    Dist2((float*)refr, c2) < r2 * r2) {
                    if (!query->filter || query->filter((float*)refr, query->ctx))
                        result = 0;
                }
            }
            // refcount decrement on the resolved reference; release when it reaches a zero low-bit count
            if ((_InterlockedDecrement((volatile long*)((float*)refr + 0xa)) & 0x3ff) == 0)
                ((NiRefObject*)&refr->unk20)->DeleteThis();
        }
        do
            ++it;
        while (it < endEntry && !it->next);
    }
    return result;
}
