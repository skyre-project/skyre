// name: hkScanReportUtil::calcReferencedObjectRootBlocks  // src: HAVOK_SDK (between matched neighbours of the same object 0.698, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcReferencedObjectRootBlocks(hkTrackerScanSnapshot const *,hkPointerMap<hkTrackerScanSnapshot::Block const *,int,hkContainerHeapAllocator> &,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// Collects the blocks that hold an object with virtual functions, as a set and as a list.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerTypeLayout.h"
#include "havok_map.h"

struct hkTrackerLayoutCalculator;
struct hkTrackerTypeTreeNode;
extern "C" const hkTrackerTypeLayout* hkTrackerLayoutCalculator_getLayout(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type);  // 140ac2720: getLayout

extern "C" void sub_140ac0c90(const hkTrackerScanSnapshot* snapshot, void* rootSet, clib::hkArrayOf<hkTrackerScanSnapshot__Block*>* roots) {
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(rootSet);
    roots->size = 0;
    for (int i = 0; i < snapshot->blocks.size; ++i) {
        hkTrackerScanSnapshot__Block* block = snapshot->blocks.items[i];
        if (!block->type) continue;
        const hkTrackerTypeLayout* layout = hkTrackerLayoutCalculator_getLayout(snapshot->layoutCalc, block->type);
        if (!layout || !layout->isVirtual) continue;
        havok::Insert(rootSet, block, 1);
        havok::PushBack(*roots, block);
    }
}
