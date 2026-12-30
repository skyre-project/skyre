// name: hkScanReportUtil::appendDepthFirstParentMap  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared static void hkScanReportUtil::appendDepthFirstParentMap(hkTrackerScanSnapshot const *,hkTrackerScanSnapshot::Block const *,hkPointerMap<hkTrackerScanSnapshot::Block const *,int,hkContainerHeapAllocator> *,hkScanReportUtil::FollowFilter *,hkPointerMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140abff50: graph/tree traversal populating a visited/parent map
#include "types/hkTrackerTypeLayout.h"
#include "types/Struct_140abff50.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abff50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abff50_v12 {
    unsigned long long typeNode;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x14];
    int linkStart;                          // 1C  src: GUESS (medium)
    int linkCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140abff50_v12) == 0x28, "Struct_140abff50_v12 layout");
}

struct hkScanReportUtil__FollowFilter;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_140abff50_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abff50_v8 {
    unsigned char _pad_0[0x40];
    long long snapshotBase;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x98];
    long long layoutCalculator;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abff50_v8) == 0xE8, "Struct_140abff50_v8 layout");
}

namespace {
struct ArrData {
    unsigned long long* data;
    int size;
    int capAndFlags;
};

struct Map {
    char pad[0xC];
    int limit;
};
}

extern "C" void** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" hkTrackerTypeLayout* hkTrackerLayoutCalculator_getLayout(long long calc, unsigned long long type);  // 140ac2720

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140abff50(Struct_140abff50_v8* scanSnapshot, unsigned long long rootBlock, Map* dontFollowMap, hkScanReportUtil__FollowFilter* filter, Map* parentMap) {
    Map* map = parentMap;
    Struct_140abff50_v8* curScanSnapshot = scanSnapshot;
    hkMapBase_insert_a6a60(parentMap, &hkContainerHeapAllocator_s_alloc, rootBlock, 0);

    ArrData stack;
    stack.data = 0;
    stack.size = 0;
    stack.capAndFlags = 0x80000000;

    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 8);
    stack.data[stack.size] = rootBlock;
    long long unkE0 = curScanSnapshot->layoutCalculator;
    stack.size = stack.size + 1;

    for (long long i = unkE0; stack.size > 0; unkE0 = i) {
        int nextIdx = stack.size - 1;
        Struct_140abff50_v12* block = (Struct_140abff50_v12*)stack.data[nextIdx];
        stack.size = nextIdx;
        if (block) {
            hkTrackerTypeLayout* typeLayout = 0;
            unsigned long long deref12 = block->typeNode;
            if (deref12) {
                typeLayout = hkTrackerLayoutCalculator_getLayout(unkE0, deref12);
            }
            __int64 snapshotBase = curScanSnapshot->snapshotBase;
            int slotIndex = block->linkCount - 1;
            unsigned long long* base = &((unsigned long long*)snapshotBase)[block->linkStart];
            if (slotIndex >= 0) {
                unsigned long long* slot = base + slotIndex;
                do {
                    unsigned long long key = *slot;
                    if (key) {
                        if (hkMapBase_findKey(map, key) > map->limit) {
                            if (!dontFollowMap || hkMapBase_findKey(dontFollowMap, key) > dontFollowMap->limit) {
                                int memberIndex = -1;
                                if (typeLayout && !typeLayout->fullScan) {
                                    memberIndex = slotIndex % typeLayout->members.size;
                                }
                                typedef unsigned char*(__fastcall * PredFn)(void*, void*, unsigned long long, unsigned long long, long long, long long, int);
                                if (!filter || *(*(PredFn**)filter)[1](filter, &parentMap, (unsigned long long)block, key, i, (long long)typeLayout, memberIndex)) {
                                    hkMapBase_insert_a6a60(map, &hkContainerHeapAllocator_s_alloc, key, (unsigned long long)block);
                                    if (stack.size == (stack.capAndFlags & 0x3FFFFFFF)) {
                                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 8);
                                    }
                                    stack.data[stack.size] = key;
                                    ++stack.size;
                                }
                            }
                        }
                    }
                    --slot;
                    --slotIndex;
                } while (slotIndex >= 0);
            }
            curScanSnapshot = scanSnapshot;
        }
    }

    stack.size = 0;
    if (stack.capAndFlags >= 0) {
        typedef void(__fastcall * FreeFn)(void***, void*, unsigned int);
        ((FreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, stack.data, (stack.capAndFlags & 0x3FFFFFFF) << 3);
    }
}
