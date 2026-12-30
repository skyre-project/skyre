// name: NiNode_FindNodeCountNonDecal  // src: GUESS (confidence: low) (recursive child walk over NiNode-style array at +0x118/+0x122, returns on target match, counts nodes)
#include <string.h>

namespace {
// Struct_140225f90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225f90_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140225f90_unk00) == 0x20, "Struct_140225f90_unk00 layout");
}

namespace {
// Struct_140225f90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225f90_node {
    Struct_140225f90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225f90_node) == 0x18, "Struct_140225f90_node layout");
}

namespace {
// Struct_140225f90_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225f90_children {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140225f90_children) == 0x128, "Struct_140225f90_children layout");
}

// name: sub_140225f90 recursive node search  // src: GUESS (confidence: medium) (walks child array at +0x118, count at +0x122)
extern "C" char sub_140225f90(Struct_140225f90_node* node /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, unsigned* count /* src: GUESS (medium) */, unsigned char decalFilter /* src: GUESS (low) */);

extern "C" char sub_140225f90(Struct_140225f90_node* node /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, unsigned* count /* src: GUESS (medium) */, unsigned char decalFilter /* src: GUESS (low) */) {
    char found;  // src: GUESS (medium)
    if (node == target)
        return 1;
    if (!node)
        return 0;
    // Count this node unless the decal filter is set and it is a "Decal" node.
    if (!decalFilter || node->name != nullptr && strncmp((const char*)node->name, "Decal", 5))
        ++*count;
    Struct_140225f90_children* children /* src: GUESS (medium) */ = (Struct_140225f90_children*)(*(void* (**)(void*))(node->vtbl)->unk18)(node);
    if (!children)
        return 0;
    unsigned idx = 0;  // src: GUESS (high)
    if ((unsigned short)idx >= children->childCount)
        return 0;
    for (;;) {
        found = sub_140225f90((Struct_140225f90_node*)(((void**)(children->children))[idx]), target, count, decalFilter);  // src: GUESS (low)
        if (found)
            break;
        ++idx;
        if ((unsigned short)idx >= children->childCount)
            return 0;
    }
    return found;  // src: GUESS (low)
}
