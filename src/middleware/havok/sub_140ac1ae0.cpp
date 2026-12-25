// name: hkScanReportUtil::calcPath  // src: HAVOK_SDK (similar code, object vote 0.756, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcPath(hkPointerMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> const &,hkTrackerScanSnapshot::Block const *,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// Follows the map from a block up to its root and returns the way from the root down to the block.
#include "types/hkTrackerScanSnapshot__Block.h"
#include "havok_map.h"

extern "C" void sub_140ac1ae0(const void* parentMap, hkTrackerScanSnapshot__Block* block, clib::hkArrayOf<hkTrackerScanSnapshot__Block*>* path) {
    path->size = 0;
    for (; block; block = havok::LookupPointer<hkTrackerScanSnapshot__Block>(parentMap, block)) havok::PushBack(*path, block);

    const int length = path->size;
    for (int i = 0; i < length / 2; ++i) {
        hkTrackerScanSnapshot__Block* lower = path->items[i];
        path->items[i] = path->items[length - 1 - i];
        path->items[length - 1 - i] = lower;
    }
}
