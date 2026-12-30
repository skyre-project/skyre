// name: NiNode::SearchChildrenForTarget  // src: GUESS (confidence: low) (recursive child walk via vtable +0x18, tests node against target, counts name-prefix matches)
// sub_140226250: recursive scene-node search (matches node == target, counts named children), returns bool
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140226250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140226250_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140226250_unk00) == 0x50, "Struct_140226250_unk00 layout");
}

namespace {
// Struct_140226250_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226250_node {
    Struct_140226250_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226250_node) == 0x18, "Struct_140226250_node layout");
}

namespace {
// Struct_140226250_childArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226250_childArray {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140226250_childArray) == 0x128, "Struct_140226250_childArray layout");
}

namespace {
// Struct_140226250_ownerAlias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226250_ownerAlias {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226250_ownerAlias) == 0x130, "Struct_140226250_ownerAlias layout");
}

extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];
extern "C" char DAT_141803850[];
extern "C" char DAT_141803858[];

extern "C" char sub_140226250(Struct_140226250_node* node /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */, int* count /* src: GUESS (medium) */, unsigned char skipUnnamed /* src: GUESS (low) */, char requireName /* src: GUESS (low) */) {
    if (!node) return 0;
    Struct_140226250_ownerAlias* ownerNode = (Struct_140226250_ownerAlias*)(*(char* (**)(char*))(node->vtbl)->unk48)((char*)node);  // src: GUESS (low)
    unsigned int childIndex = 0;  // src: GUESS (medium)
    Struct_140226250_ownerAlias* ownerAlias = ownerNode;  // src: GUESS (low)
    if (ownerNode) {
        char* link = (char*)ownerNode->shaderProperty;  // src: GUESS (low)
        char* resolved;  // src: GUESS (low)
        // Owner link is accepted when its type check matches the first known tag
        if (link && (char*)(*(char* (**)(char*))(*(char**)link + 0x10))(link) == BSLightingShaderProperty_ms_RTTI) {
            resolved = (char*)ownerAlias->shaderProperty;
        } else {
            char* altLink = (char*)ownerAlias->shaderProperty;  // src: GUESS (low)
            if (altLink && (char*)(*(char* (**)(char*))(*(char**)altLink + 0x10))(altLink) == BSGrassShaderProperty_ms_RTTI)
                resolved = (char*)ownerAlias->shaderProperty;
            else
                resolved = 0;
        }
        if (resolved == (char*)target) return 1;
        // Count named children that pass the name filters
        if ((!skipUnnamed || (node->name != nullptr && strncmp((char*)node->name, str_Decal, 5) != 0)) &&
            (!requireName || strncmp((char*)node->name, str_Block, 7) == 0))
            ++*count;
    }
    Struct_140226250_childArray* children = (Struct_140226250_childArray*)(*(char* (**)(char*))(node->vtbl)->unk18)((char*)node);  // src: GUESS (low)
    Struct_140226250_childArray* childArray = children;  // src: GUESS (low)
    if (!children || !children->childCount) return 0;
    char found;  // src: GUESS (medium)
    while (1) {
        found = sub_140226250((Struct_140226250_node*)(((char**)childArray->children)[(size_t)childIndex]), target, count, skipUnnamed, requireName);  // src: GUESS (low)
        if (found) break;
        if (++childIndex >= childArray->childCount) return 0;
    }
    return found;  // src: GUESS (low)
}
