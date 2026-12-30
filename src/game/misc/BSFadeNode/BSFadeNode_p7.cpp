// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/BSFadeNode.h"
#include "skd_ints.h"
namespace {
// Struct_141061340_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141061340_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141061340_node) == 0x128, "Struct_141061340_node layout");
}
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
    Struct_141061340_node* node = (Struct_141061340_node*)(char*)this->AsNode();
    if (node == 0) return ret;
    unsigned short childCount = node->childCount;  // src: GUESS (medium)
    if (childCount == 0) return ret;
    unsigned int idx = 0;  // src: GUESS (high)
    u64 byteOff = 0;  // src: GUESS (high)
    do {
        if (ret == 1) return ret;
        BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children + byteOff);
        ret = ::sub_141061340(child, context);
        byteOff += 8;
        ++idx;
    } while (idx < childCount);
    return ret;
}
