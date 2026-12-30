// name: hkScanReportUtil::findDerivedTypes  // src: HAVOK_SDK (between matched neighbours of the same object 0.871, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::findDerivedTypes(hkMemoryTracker &,hkMemoryTracker::ClassDefinition const *,hkTrackerTypeTreeCache *,hkPointerMap<hkTrackerTypeTreeNode const *,int,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac13e0: walk a node chain, collect resolved pointers into a stack array, dispatch via vtable+0x20 release.
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkMemoryTracker.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac13e0_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac13e0_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140ac13e0_result_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac13e0_result_el {
    int mappedIndex;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140ac13e0_result_el) == 0x8, "Struct_140ac13e0_result_el layout");
}

namespace {
// Struct_140ac13e0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac13e0_a4 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac13e0_a4) == 0x10, "Struct_140ac13e0_a4 layout");
}

struct Map;
struct ArrData {
    void** data;
    int count;
    int cap;
    void* inl[16];
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkTrackerTypeTreeCache_getNamedNode(char* a, char* b);  // 140abe3c0
extern "C" int hkMapBase_findKey(void* m, void* p);  // 140aa6700
extern "C" void* hkMemoryTracker_findClassDefinition_c2210(hkMemoryTracker* a, void* b);  // 140ac2210

typedef char* (*FnAbe)(char*, char*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ac13e0(hkMemoryTracker* memoryTracker, void** clsDef, hkTrackerTypeTreeCache* typeCache, Struct_140ac13e0_a4* typeIndexMap) {
    ArrData d;
    void** curClsDef = clsDef;
    d.count = 0;
    d.data = d.inl;
    d.cap = 0x80000010;
    char* rootNode = ((FnAbe)hkTrackerTypeTreeCache_getNamedNode)((char*)typeCache, (char*)*clsDef);
    Struct_140ac13e0_result_el* result = (Struct_140ac13e0_result_el*)d.inl;
    d.data[0] = rootNode;
    d.count = 1;
    do {
        void* parentDef = curClsDef[4];
        if (!parentDef)
            break;
        char* key = ((FnAbe)hkTrackerTypeTreeCache_getNamedNode)((char*)typeCache, (char*)parentDef);
        if (key) {
            int index = hkMapBase_findKey(typeIndexMap, key);
            if (index <= typeIndexMap->hashMask) {
                long long entryOffset = 2 * (long long)index;
                int innerIndex = 0;
                result = (Struct_140ac13e0_result_el*)typeIndexMap->entries;
                if (d.count > 0) {
                    long long unk00 = result[entryOffset + 1].mappedIndex;
                    long long searchIndex = 0;
                    do {
                        result = (Struct_140ac13e0_result_el*)hkMapBase_insert_a6a60((Map*)typeIndexMap, hkContainerHeapAllocator_s_alloc,
                                                                                     (unsigned long long)d.data[searchIndex],
                                                                                     unk00);
                        ++innerIndex;
                        ++searchIndex;
                    } while (innerIndex < d.count);
                }
                break;
            }
            int count = d.count;
            if (d.count == (d.cap & 0x3fffffff)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
                count = d.count;
            }
            d.data[count] = key;
            ++d.count;
        }
        result = (Struct_140ac13e0_result_el*)hkMemoryTracker_findClassDefinition_c2210(memoryTracker, parentDef);
        curClsDef = (void**)result;
    } while (result);
    d.count = 0;
    if (d.cap >= 0) {
        typedef void* (*FnVt)(void*, void*, unsigned int);
        FnVt fn = *(FnVt*)&((Struct_140ac13e0_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        return fn(hkContainerHeapAllocator_s_alloc, d.data, (d.cap & 0x3fffffff) << 3);
    }
    return result;
}
