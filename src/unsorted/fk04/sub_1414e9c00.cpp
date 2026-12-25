// name: FindFirstCollisionNode  // src: GUESS (confidence: medium) (recurses over NiNode children, stops at first node whose +0x40 collision object is non-null)
// sub_1414e9c00: recursively finds the first NiNode in a subtree with a non-null +0x40 field (collision object).
#include "types/NiRefObject.h"
#include <stdint.h>

// Opaque_1414e9c00_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e9c00_child;

namespace {
struct NiNodeLike {
    void** vtbl;
    char pad08[0x38];
    void* unk40;
    char pad48[0xD0];
    void** children;
    uint16_t capacity;
    uint16_t count;
};
}  // namespace

extern "C" uint32_t sub_1414e9c00(NiRefObject* obj, NiNodeLike*** out) {
    if (!obj)
        return 0;

    NiNodeLike* node = (*(NiNodeLike * (**)(void*))(*(char**)obj + 0x18))(obj);
    if (!node)
        return 0;

    uint32_t found;
    if (node->unk40) {
        **out = node;
        found = 1;
    } else {
        found = 0;
    }

    uint32_t count = node->count;
    for (uint32_t i = 0; i < count; ++i) {
        if (found == 1)
            break;
        Opaque_1414e9c00_child* child = (Opaque_1414e9c00_child*)node->children[i];
        if (child)
            found = sub_1414e9c00((NiRefObject*)child, out);
    }

    return found;
}
