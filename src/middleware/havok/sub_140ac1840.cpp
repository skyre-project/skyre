// name: hkScanReportUtil::appendBlocksWithTypeIndex  // src: HAVOK_SDK (similar code, object vote 0.833, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::appendBlocksWithTypeIndex(hkTrackerScanSnapshot const *,hkPointerMap<hkTrackerTypeTreeNode const *,int,hkContainerHeapAllocator> const &,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scans a pointer array at a1 and appends entries whose key passes sub_140aa6700 against a2 into the growable array a3.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerScanSnapshot.h"
#include "types/_hk.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkMapBase_findKey(void* a, void* key);  // 140aa6700

extern "C" void sub_140ac1840(hkTrackerScanSnapshot* scanSnapshot, clib::hkMapOf* typeIndexMap, clib::hkArray* blocksOut) {
    int i = 0;
    if (scanSnapshot->blocks.size > 0) {
        long long off = 0;
        do {
            unsigned long long* block = *(unsigned long long**)((char*)scanSnapshot->blocks.data + off);
            if (*block && hkMapBase_findKey(typeIndexMap, (void*)*block) <= typeIndexMap->hashMod) {
                if (blocksOut->size == (blocksOut->capacityAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)blocksOut, 8);
                ((unsigned long long**)(*(char**)blocksOut))[blocksOut->size] = block;
                ++blocksOut->size;
            }
            ++i;
            off += 8;
        } while (i < scanSnapshot->blocks.size);
    }
}
