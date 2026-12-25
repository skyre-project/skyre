// BSPortalGraphEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortalGraphEntry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPortalGraphEntry.cpp.
#include "types/BSPortalGraphEntry.h"
#include "skd_ints.h"

// sub_140fd97a0  name: BSPortalGraphEntry::GetHasSharedVisibleRoom  // src: LE_MAP (?GetHasSharedVisibleRoom@BSPortalGraphEntry@@QBE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// True when the pointer arrays at +0x18 (count +0x28) of a1 and a2 share an element; both +0x130 flags short-circuit to true.
char BSPortalGraphEntry::GetHasSharedVisibleRoom(BSPortalGraphEntry* other /* src: GUESS (medium) */) {
    SKD_FN(140fd97a0);
    if (this->visibleUnboundSpace && other->visibleUnboundSpace)
        return 1;
    unsigned selfCount = this->multiBoundRoomAccumList.size;  // src: GUESS (medium)
    unsigned otherCount = other->multiBoundRoomAccumList.size;  // src: GUESS (medium)
    if (!selfCount || !otherCount)
        return 0;
    unsigned long long* p = (unsigned long long*)this->multiBoundRoomAccumList.data;  // src: GUESS (medium)
    unsigned long long* end = p + selfCount;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    while (p != end && !found) {
        u64 v = *p++;  // src: GUESS (medium)
        unsigned long long* q = (unsigned long long*)other->multiBoundRoomAccumList.data;  // src: GUESS (medium)
        for (unsigned i = 0; i < otherCount; ++i) {
            if (q[i] == v) {
                found = true;
                break;
            }
        }
    }
    return found;
}
