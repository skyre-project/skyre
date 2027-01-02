// name: NiNode::InitializeHierarchy  // src: GUESS (confidence: low) (sets flags and float at +0xf0/+0xf4, then recurses over the child array at +0x118 with count at +0x1)
// sub_140fdda10: recursive node init/visit; sets flags, scans list for sentinel, recurses over children.
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiNode.h"

namespace {
struct Struct_140fdda10_node;
}

namespace {
// Struct_140fdda10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdda10_node {
    unsigned char _pad_0[0x8];
    Struct_140fdda10_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fdda10_node) == 0x10, "Struct_140fdda10_node layout");
}

extern "C" char DAT_14331c4c8[];
extern "C" void sub_140fdda10(NiNode* self /* src: GUESS (medium) */);

extern "C" void sub_140fdda10(NiNode* self /* src: GUESS (medium) */) {
    if (!self) return;
    char* vtbl = (char*)(*(void **)self);  // src: GUESS (medium)
    self->flags |= 0x2800u;
    self->worldBound.radius = 1.0f;
    Struct_140fdda10_node* node = (Struct_140fdda10_node*)(*(void* (**)(void*))(vtbl + 0x10))(self);  // src: GUESS (low)
    bool found = false;  // src: GUESS (medium)
    if (node) {
        // Walk the linked list looking for the sentinel node.
        for (;;) {
            if ((char*)node == NiNode_ms_RTTI) {
                found = true;
                break;
            }
            node = node->next;
            if (!node) break;
        }
    }
    NiNode* target = (NiNode*)(found ? (char*)self : nullptr);  // src: GUESS (medium)
    if (target && target->children.freeIdx) {
        unsigned i = 0;  // src: GUESS (high)
        do {
            // Recurse into each child in the array at +0x118.
            sub_140fdda10((NiNode*)(*(char**)((char*)target->children.data + 8 * i)));
            i++;
        } while (i < target->children.freeIdx);
    }
}
