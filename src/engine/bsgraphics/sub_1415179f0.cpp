// name: BSShaderUtil::FindBloodDecalGeometryInTree  // src: GUESS (confidence: medium) (recursive child search for geometry whose shader property has the decal flags; FindBloodDecalGeometry's only helper)
#include "skd_ints.h"
#include "types/NiNode.h"
// Recursive visitor: sets *out_node = node if the flagged node matches, then walks children at +0x118 until a result of 1.

namespace {
struct Struct_1415179f0_shape;
}

namespace {
// Struct_1415179f0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415179f0_root {
    unsigned char _pad_0[0x128];
    Struct_1415179f0_shape* shape;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1415179f0_root) == 0x130, "Struct_1415179f0_root layout");
}

namespace {
// Struct_1415179f0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415179f0_shape {
    unsigned char _pad_0[0x38];
    unsigned long long flags;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415179f0_shape) == 0x40, "Struct_1415179f0_shape layout");
}

extern "C" int sub_1415179f0(char* node /* src: GUESS (medium) */, s64* out_node /* src: GUESS (medium) */);

extern "C" int sub_1415179f0(char* node /* src: GUESS (medium) */, s64* out_node /* src: GUESS (medium) */) {
    unsigned int idx = 0;  // src: GUESS (high) loop counter over child count
    if (!node)
        return 0;
    Struct_1415179f0_root* root = (Struct_1415179f0_root*)(*(void* (**)(void*))(*(char**)node + 0x38))(node);  // src: GUESS (low) object returned by vtbl slot 0x38
    if (root) {
        Struct_1415179f0_shape* shape = root->shape;  // src: GUESS (low) sub-object at +0x128
        if (shape) {
            unsigned long long flags = shape->flags;  // src: GUESS (medium) flag word
            if ((flags & 0x4000000) != 0 || (flags & 0x2000000000000ULL) != 0)
                *out_node = (long long)node;
        }
    }
    int matched = *out_node != 0;  // src: GUESS (medium) whether a match has been recorded
    NiNode* container = (NiNode*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low) object returned by vtbl slot 0x18
    if (!container)
        return matched;  // src: GUESS (low)
    unsigned int count = container->children.freeIdx;  // src: GUESS (medium) child count
    if (count == 0)
        return matched;  // src: GUESS (low)
    int result = matched;  // src: GUESS (medium) propagated child result
    long long offset = 0;  // src: GUESS (high) byte offset into child array
    do {
        if (matched == 1)
            return matched;  // src: GUESS (low)
        result = sub_1415179f0(*(char**)(offset + (char*)container->children.data), out_node);
        idx++;
        offset += 8;
        matched = result;
    } while (idx < count);
    return result;
}
