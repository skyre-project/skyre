// name: BSOrderedNode::FindNodeByRTTI  // src: GUESS (confidence: medium) (walks +0x30 parent links, comparing each node's GetRTTI vtable slot against a static type descriptor)
// Walks a linked list via +0x30 links, returning the first node whose vtable slot 2 returns &DAT_143698b98 (or null).
#include "types/BSGeometry.h"
#include <windows.h>
#include "types/BSOrderedNode.h"
#include "global_names.h"  // global names
extern "C" char DAT_143698b98[];

extern "C" BSOrderedNode* sub_141570780(BSGeometry* start /* src: GUESS (medium) */) {
    BSOrderedNode* node = (BSOrderedNode*)start;  // src: GUESS (medium)
    if (!node) return nullptr;
    do {
        // slot 2 (+0x10) is GetRTTI
        if (node->GetRTTI() == (void*)BSOrderedNode_ms_RTTI)
            goto found;
        node = (BSOrderedNode*)node->parent;  // +0x30 parent link
    } while (node);
    return nullptr;
found:
    if (node->GetRTTI() == (void*)BSOrderedNode_ms_RTTI)
        return (BSOrderedNode*)node;  // src: GUESS (low)
    return nullptr;
}
