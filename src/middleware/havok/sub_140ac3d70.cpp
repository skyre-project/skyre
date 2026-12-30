// name: hkTrackerLayoutCalculator::_calcTypeSizeFromMember  // src: LE_MAP (?_calcTypeSizeFromMember@hkTrackerLayoutCalculator@@IAEIPBVhkTrackerTypeTreeNode@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ac3d70: scan record table of sub_140ac2240() for entry matching key a2; returns its u16 field or 0
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac3d70_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac3d70_unk18_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140ac3d70_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkTrackerLayoutCalculator, field names from there)
struct Struct_140ac3d70_a1 {
    unsigned char _pad_0[0x30];
    long long typeCache;  // 30
};
static_assert(sizeof(Struct_140ac3d70_a1) == 0x38, "Struct_140ac3d70_a1 layout");
}

namespace {
// Struct_140ac3d70_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac3d70_rec {
    unsigned char _pad_0[0x18];
    char* members;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned short memberCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140ac3d70_rec) == 0x30, "Struct_140ac3d70_rec layout");
}

namespace {
// Struct_140ac3d70_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac3d70_e {
    unsigned char _pad_0[0x2];
    unsigned short offset;  // 02  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long typeName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac3d70_e) == 0x10, "Struct_140ac3d70_e layout");
}

struct ArrData {
    void* data;
    int count;
    int cap;
};

extern "C" void* hkMemoryTracker_getInstance();  // 140ac2240
extern "C" long long hkTrackerTypeTreeParser_parseType_b9aa0(long long a, long long b);  // 140ab9aa0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ac3d70(Struct_140ac3d70_a1* calc /* src: GUESS (medium) */, long long type /* name src: FO4_PDB */) {
    void* instance = hkMemoryTracker_getInstance();
    ArrData loc;
    loc.cap = 0x80000000u;
    loc.count = 0;
    loc.data = 0;
    int total = ((int (*)(void*, int))(*(void***)instance)[7])(instance, 0);
    int savedCount = total;
    if (total > 0)
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &loc, total, 8);
    loc.count = savedCount;
    ((void (*)(void*, void*))(*(void***)instance)[7])(instance, loc.data);
    unsigned long long offset = 0;
    int n = loc.count;
    for (int i = 0; i < n; ++i) {
        Struct_140ac3d70_rec* rec = (Struct_140ac3d70_rec*)((char**)loc.data)[i];
        if (((char*)rec)[0x13] != 1)
            continue;
        if (rec->memberCount == 0)
            continue;
        int found = 0;
        for (int k = 0; k < (int)rec->memberCount; ++k) {
            Struct_140ac3d70_e* e = (Struct_140ac3d70_e*)&((Struct_140ac3d70_unk18_el*)rec->members)[k];
            if (type == hkTrackerTypeTreeParser_parseType_b9aa0(e->typeName, calc->typeCache)) {
                offset = e->offset;
                found = 1;
                break;
            }
        }
        if (found)
            break;
    }
    loc.count = 0;
    if (loc.cap >= 0)
        ((void (*)(void*, void*, unsigned))((void**)hkContainerHeapAllocator_s_alloc)[4])(
            &hkContainerHeapAllocator_s_alloc, loc.data, (loc.cap & 0x3fffffff) << 3);
    return offset;
}
