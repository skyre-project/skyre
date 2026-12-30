// name: NiNode::InitializeHierarchy  // src: GUESS (confidence: low) (sets flags and float at +0xf0/+0xf4, then recurses over the child array at +0x118 with count at +0x1)
// sub_140fdda10: recursive node init/visit; sets flags, scans list for sentinel, recurses over children.
#include <stdint.h>
#include "global_names.h"  // global names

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

namespace {
// Struct_140fdda10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fdda10_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xE8];
    unsigned int unkF0;                 // F0
    unsigned int flags;                 // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x20];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fdda10_self) == 0x128, "Struct_140fdda10_self layout");
}
extern "C" char DAT_14331c4c8[];
extern "C" void sub_140fdda10(Struct_140fdda10_self* self /* src: GUESS (medium) */);

extern "C" void sub_140fdda10(Struct_140fdda10_self* self /* src: GUESS (medium) */) {
    if (!self) return;
    char* vtbl = (char*)self->unk00;  // src: GUESS (medium)
    self->flags |= 0x2800u;
    self->unkF0 = 0x3f800000u;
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
    Struct_140fdda10_self* target = (Struct_140fdda10_self*)(found ? (char*)self : nullptr);  // src: GUESS (medium)
    if (target && target->childCount) {
        unsigned i = 0;  // src: GUESS (high)
        do {
            // Recurse into each child in the array at +0x118.
            sub_140fdda10((Struct_140fdda10_self*)(*(char**)((char*)target->children + 8 * i)));
            i++;
        } while (i < target->childCount);
    }
}
