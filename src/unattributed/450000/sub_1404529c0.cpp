// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::ConstructItems<ObjectListItem const & __ptr64>  // src: FO4_PDB (BSTArray<ObjectListItem,BSTArrayHeapAllocator>::ConstructItems<ObjectListItem const & __ptr64>, tufill sim 0.68)
// Fills count consecutive 0x30-byte ObjectListItem records at (*listBase)+0x30*startIndex from src; returns last src+0x2c.
#include "types/ObjectListItem.h"
#include "types/Struct_1404529c0.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404529c0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404529c0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1404529c0_unk00_el) == 0x30, "Struct_1404529c0_unk00_el layout");
}

namespace {
// Struct_1404529c0_listBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404529c0_listBase {
    Struct_1404529c0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404529c0_listBase) == 0x8, "Struct_1404529c0_listBase layout");
}

extern "C" char DAT_1418c5bf8[];
extern "C" char DAT_1418c5c68[];

namespace {
struct Rec {
    void* vt0;
    void* vt1;
    unsigned int f10;
    void* p18;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
};

__forceinline void fillRec(Rec* r, char* src /* src: GUESS (medium) */) {
    r->vt0 = ObjectListItem_vftable;
    r->vt1 = ObjectListItem_vftable_IPackageData;
    r->f10 = ((ObjectListItem*)src)->ref;
    r->p18 = ((ObjectListItem*)src)->object;
    r->f20 = ((ObjectListItem*)src)->amount;
    r->f24 = ((ObjectListItem*)src)->acquireType;
    r->f28 = ((ObjectListItem*)src)->sortDist;
    r->f2c = *(unsigned int*)&((ObjectListItem*)src)->aiDistanceRadiusMinLocation;
}
}

extern "C" long long sub_1404529c0(Struct_1404529c0_listBase* listBase /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */, ObjectListItem* src /* src: GUESS (medium) */) {
    long long lastValue = startIndex;  // src: GUESS (low)
    unsigned int unrolledCount = 0;  // src: GUESS (medium)
    Rec* dst = (Rec*)(listBase->entries)[(size_t)startIndex].unk00;  // src: GUESS (medium)
    if (count >= 4) {
        unsigned int blockIters = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
        u64 blockCounter = blockIters;  // src: GUESS (medium)
        unrolledCount = 4 * blockIters;
        do {
            fillRec(dst, (char*)src);
            fillRec(dst + 1, (char*)src);
            fillRec(dst + 2, (char*)src);
            fillRec(dst + 3, (char*)src);
            lastValue = (*(uint32_t*)&src->aiDistanceRadiusMinLocation);
            dst += 4;
        } while (--blockCounter);
    }
    if (unrolledCount < count) {
        u64 remaining = count - unrolledCount;  // src: GUESS (medium)
        do {
            fillRec(dst, (char*)src);
            lastValue = (*(uint32_t*)&src->aiDistanceRadiusMinLocation);
            dst += 1;
        } while (--remaining);
    }
    return lastValue;  // src: GUESS (low)
}
