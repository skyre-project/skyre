// name: hkScanReportUtil::calcMemberIndex  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared static int hkScanReportUtil::calcMemberIndex(hkTrackerScanSnapshot const *,hkTrackerTypeLayout const *,hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *))
// sub_140ac0bb0: returns -1 if obj flag at +0x3d is set; else callee result modulo obj->+0x20 when a3->+0x18 >= 0.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkTrackerScanSnapshot__Block.h"
extern "C" int hkTrackerScanSnapshot_findReferenceIndex(void* self, void* a3, void* a4);  // 140ab8d40

extern "C" int sub_140ac0bb0(hkTrackerScanSnapshot* scanSnapshot, hkTrackerTypeLayout* layout, hkTrackerScanSnapshot__Block* block, hkTrackerScanSnapshot__Block* childBlock) {
    if (layout->fullScan)
        return -1;
    int r = hkTrackerScanSnapshot_findReferenceIndex(scanSnapshot, block, childBlock);
    if (block->arraySize >= 0)
        return r % layout->members.size;
    return r;
}
