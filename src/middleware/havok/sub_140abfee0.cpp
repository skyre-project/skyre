// name: hkScanReportUtil::calcParentMap  // src: HAVOK_SDK (similar code, object vote 0.900; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcParentMap(hkTrackerScanSnapshot const *,hkTrackerScanSnapshot::Block const *,hkScanReportUtil::FollowFilter *,hkPointerMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &,hkScanReportUtil::Traversal))
// sub_140abfee0: forwards (a1,a2,0,a3,a4,a5) to sub_140ac0450 after calling sub_140aa6680(a4).
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerScanSnapshot.h"
#include <windows.h>

struct hkScanReportUtil__FollowFilter;  // src: HAVOK_SDK (no layout known, the code only passes it on)

extern "C" long long hkScanReportUtil_appendParentMap(void*, void*, int, void*, void*, int);  // 140ac0450
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void*);  // 140aa6680

struct Opaque_140abfee0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140abfee0(hkTrackerScanSnapshot* scanSnapshot, hkTrackerScanSnapshot__Block* rootBlock, hkScanReportUtil__FollowFilter* filter, Opaque_140abfee0_a4* parentMap, int traversal) {
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(parentMap);
    return hkScanReportUtil_appendParentMap(scanSnapshot, rootBlock, 0, filter, parentMap, traversal);
}
