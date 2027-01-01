// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "skd_ints.h"
extern "C" unsigned int bhkRagdollPenetrationUtil_AddIfNotBlocked(void* a, BSFadeNode* b);  // 141061860
extern "C" unsigned int sub_141061340(BSFadeNode*, void* p2);

// sub_141061340  name: VisitNodeTreeRecursive  // src: GUESS (confidence: low) (recursive walk of child array at +0x118 with count +0x122, early-out on callback result 1)
// sub_141061340 -- recursive visitor: the initial result is sub_141061860(context, self); 2 is a skip (return 0);
// otherwise walk self's child array (vt[3]() node, count word +0x122, array +0x118), early out on 1.
unsigned int BSFadeNode::sub_141061340(void* context /* src: GUESS (low) */) {
    SKD_FN(141061340);
    if (this == 0) return 0;
    unsigned int ret = bhkRagdollPenetrationUtil_AddIfNotBlocked(context, this);
    if (ret == 2) return 0;
    // vt[3] yields the child-list owner node for this object
    NiNode* node = this->AsNode();
    if (node == 0) return ret;
    unsigned short childCount = node->children.freeIdx;  // src: GUESS (medium)
    if (childCount == 0) return ret;
    unsigned int idx = 0;  // src: GUESS (high)
    u64 byteOff = 0;  // src: GUESS (high)
    do {
        if (ret == 1) return ret;
        BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children.data + byteOff);
        ret = ::sub_141061340(child, context);
        byteOff += 8;
        ++idx;
    } while (idx < childCount);
    return ret;
}
