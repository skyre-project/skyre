// name: hkbSenseHandleModifier::filterCandidates  // src: GUESS (confidence: medium) (adds the candidates that hkpGroupFilter accepts for the collision filter info to an array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b18c60: for each entry in a2's pointer array, call the predicate sub_140b3c490 and append matching entries to growable array a4.
#include "global_names.h"  // global names

namespace {
// Struct_140b18c60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18c60_a2 {
    unsigned char _pad_0[0x10];
    char* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b18c60_a2) == 0x20, "Struct_140b18c60_a2 layout");
}

namespace {
// Struct_140b18c60_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18c60_v10 {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18c60_v10) == 0x50, "Struct_140b18c60_v10 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" char* hkpGroupFilter_isCollisionEnabled_3c490(void* self, void* out, unsigned infoA, unsigned id);  // 140b3c490
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

struct Opaque_140b18c60_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b18c60(Opaque_140b18c60_a1* object /* src: GUESS (low) */, Struct_140b18c60_a2* candidates /* src: GUESS (medium) */, unsigned infoA /* src: GUESS (medium) */, void* results /* src: GUESS (medium) */) {
    int i = 0;
    char collides;
    if (candidates->count > 0) {
        size_t off = 0;
        do {
            Struct_140b18c60_v10* candidate = (Struct_140b18c60_v10*)*(void**)(candidates->entries + off);
            if (*hkpGroupFilter_isCollisionEnabled_3c490(object, &collides, infoA, candidate->collisionFilterInfo)) {
                ArrData* d = (ArrData*)results;
                if (d->count == (int)(d->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
                d->data[d->count++] = candidate;
            }
            ++i;
            off += 8;
        } while (i < candidates->count);
    }
}
