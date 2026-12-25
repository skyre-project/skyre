// name: hkScanReportUtil::addTypes  // src: HAVOK_SDK (similar code, object vote 0.803, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::addTypes(hkTrackerScanSnapshot const *,hkScanReportUtil::NameTypePair const *,int,hkPointerMap<hkTrackerTypeTreeNode const *,int,hkContainerHeapAllocator> &))
// Puts the types of a table of names into a map, each with the number the table gives it.
#include "types/hkTrackerScanSnapshot.h"
#include "havok_map.h"

struct hkTrackerTypeTreeNode;
extern "C" const hkTrackerTypeTreeNode* hkScanReportUtil_findTypeFromName(const hkTrackerScanSnapshot* snapshot, const char* typeName);  // 140ac1a70: findTypeFromName

struct NameTypePair {  // hkScanReportUtil::NameTypePair
    const char* name;                   // 00
    int index;                          // 08
};

extern "C" void sub_140ac16a0(const hkTrackerScanSnapshot* snapshot, const NameTypePair* pairs, int numPairs, void* typeMap) {
    for (int i = 0; i < numPairs; ++i)
        if (const hkTrackerTypeTreeNode* type = hkScanReportUtil_findTypeFromName(snapshot, pairs[i].name)) havok::Insert(typeMap, type, pairs[i].index);
}
