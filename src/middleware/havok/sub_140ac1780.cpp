// name: hkScanReportUtil::appendBlocksWithTypeIndex  // src: HAVOK_SDK (similar code, object vote 0.817, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::appendBlocksWithTypeIndex(hkTrackerScanSnapshot const *,hkPointerMap<hkTrackerTypeTreeNode const *,int,hkContainerHeapAllocator> const &,int,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// Collects the blocks whose type has the given number in the map of types.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkTrackerScanSnapshot__Block.h"
#include "havok_map.h"

extern "C" void sub_140ac1780(const hkTrackerScanSnapshot* snapshot, const void* typeMap, int index,
                              clib::hkArrayOf<hkTrackerScanSnapshot__Block*>* found) {
    for (int i = 0; i < snapshot->blocks.size; ++i) {
        hkTrackerScanSnapshot__Block* block = snapshot->blocks.items[i];
        if (block->type && havok::Lookup(typeMap, block->type, -1) == index) havok::PushBack(*found, block);
    }
}
