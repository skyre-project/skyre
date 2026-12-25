// name: hkScanReportUtil::findTypeFromName  // src: HAVOK_SDK (between matched neighbours of the same object 0.944; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkTrackerTypeTreeNode const * hkScanReportUtil::findTypeFromName(hkTrackerScanSnapshot const *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac1a70: lookup via a1->+0xE0->+0x30; fallback through sub_140ac2240 vtable +0x28; tail-call sub_140ac1010.
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerScanSnapshot.h"

extern "C" void hkTrackerTypeTreeCache_getNamedNode(char* a, char* b);  // 140abe3c0
extern "C" char* hkMemoryTracker_getInstance();  // 140ac2240
extern "C" char* sub_140ac1010(char* a, char* b);

extern "C" hkTrackerTypeTreeNode* sub_140ac1a70(hkTrackerScanSnapshot* scanSnapshot, char* name) {
    char* typeCache = ((char*)scanSnapshot->layoutCalc->typeCache);
    char* (*lookup)(char*, char*) = (char* (*)(char*, char*))hkTrackerTypeTreeCache_getNamedNode;
    char* result = lookup(typeCache, name);
    if (!result) {
        char* tracker = hkMemoryTracker_getInstance();
        result = (*(char* (**)(char*, char*))(*(char**)tracker + 0x28))(tracker, name);
        if (result)
            return (hkTrackerTypeTreeNode*)sub_140ac1010(result, typeCache);
    }
    return (hkTrackerTypeTreeNode*)result;
}
