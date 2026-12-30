// name: NiNode::FindNodeAtIndex  // src: GUESS (confidence: low) (recursive DFS over child array at +0x118/+0x122, counts down non-"Decal" nodes, returns node at zero)
// sub_140226060: recursive find over a node tree, decrementing *a2 for non-"Decal" nodes; returns matching node or 0.
#include <string.h>

namespace {
// Struct_140226060_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226060_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140226060_unk00) == 0x20, "Struct_140226060_unk00 layout");
}

namespace {
// Struct_140226060_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226060_node {
    Struct_140226060_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226060_node) == 0x18, "Struct_140226060_node layout");
}

namespace {
// Struct_140226060_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226060_childOwner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140226060_childOwner) == 0x128, "Struct_140226060_childOwner layout");
}

extern "C" void* sub_140226060(Struct_140226060_node* node /* src: GUESS (medium) */, unsigned int* remaining /* src: GUESS (medium) */, bool filterDecal /* src: GUESS (medium) */);

extern "C" void* sub_140226060(Struct_140226060_node* node /* src: GUESS (medium) */, unsigned int* remaining /* src: GUESS (medium) */, bool filterDecal /* src: GUESS (medium) */) {
    if (!node)
        return 0;
    // Nodes named "Decal" are skipped when filtering; other nodes count toward the target index.
    if (!filterDecal || (node->name != nullptr && strncmp((const char*)node->name, "Decal", 5) != 0)) {
        if (*remaining == 0)
            return node;  // src: GUESS (low)
        (*remaining)--;
    }
    Struct_140226060_childOwner* childOwner = (Struct_140226060_childOwner*)(*(void* (**)(void*))(node->vtbl)->unk18)(node);  // src: GUESS (low)
    if (!childOwner)
        return 0;
    unsigned int childIndex = 0;  // src: GUESS (medium)
    if (childOwner->childCount == 0)
        return 0;
    void* match;  // src: GUESS (medium)
    while (1) {
        match = sub_140226060((Struct_140226060_node*)(*(void**)((char*)childOwner->children + 8 * childIndex)), remaining, filterDecal);  // src: GUESS (low)
        if (match)
            break;
        childIndex = childIndex + 1;
        if ((unsigned short)childIndex >= childOwner->childCount)
            return 0;
    }
    return match;  // src: GUESS (low)
}
