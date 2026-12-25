// name: hkScanReportUtil::appendChildren  // src: HAVOK_SDK (similar code, object vote 0.817, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::appendChildren(hkTrackerScanSnapshot::Block const *,hkPointerMultiMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *> const &,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// Collects the blocks a block points to, then the blocks those point to, and so on. The map has an entry for each reference.
#include "types/hkTrackerScanSnapshot__Block.h"
#include "havok_map.h"

typedef const hkTrackerScanSnapshot__Block* BlockPtr;

static __forceinline void AppendReferenced(const clib::hkMapOf& references, BlockPtr block, clib::hkArrayOf<BlockPtr>& found) {
    for (int slot = hkMapBase_void_const_findKey(&references, block); havok::IsValid(references, slot); slot = havok::NextWithKey(references, block, slot))
        havok::PushBack(found, (BlockPtr)havok::Entries(references)[slot].value);
}

extern "C" void sub_140abfc40(BlockPtr block, const clib::hkMapOf* references, clib::hkArrayOf<BlockPtr>* found) {
    const int first = found->size;
    AppendReferenced(*references, block, *found);
    for (int i = first; i < found->size; ++i) AppendReferenced(*references, found->items[i], *found);
}
