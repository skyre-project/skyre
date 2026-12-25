// name: hkScanReportUtil::appendReferencedBlocks  // src: GUESS (confidence: low) (a static function between those of hkScanReportUtil; what it does)
// For each block of the list: collects what it refers to, marks those blocks as used and adds their values to the result.
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkTrackerScanSnapshot__Block.h"
#include "havok_map.h"

extern "C" void hkScanReportUtil_appendParentMap(hkTrackerScanSnapshot* snapshot, hkTrackerScanSnapshot__Block* block, void* usedBlocks, const void* references,
                                                 void* found, int mode);

extern "C" void sub_140ac0480(hkTrackerScanSnapshot* snapshot, const clib::hkArrayOf<hkTrackerScanSnapshot__Block*>* blocks, void* usedBlocks,
                              const void* references, void* result) {
    clib::hkMapOf found = {nullptr, 0, -1};
    for (int i = 0; i < blocks->size; ++i) {
        hkMapBase_unsigned_long_long_unsigned_long_long_clear(&found);
        hkScanReportUtil_appendParentMap(snapshot, blocks->items[i], usedBlocks, references, &found, 1);
        for (int slot = havok::NextUsed(found, 0); havok::IsValid(found, slot); slot = havok::NextUsed(found, slot + 1)) {
            const havok::MapEntry entry = havok::Entries(found)[slot];
            havok::Insert(usedBlocks, entry.key, 1);
            havok::Insert(result, entry.key, entry.value);
        }
    }
    hkMapBase_clearAndDeallocate_a66b0(&found, havok::ContainerHeap());
    hkMapBase_dtor(&found);
}
