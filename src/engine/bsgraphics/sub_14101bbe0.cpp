// name: NiNode::FindControllerManagerTarget  // src: COMMUNITY (CrashLogger; the code agrees: searches controllers for NiControllerManager and returns its +0xC0)
// sub_14101bbe0: vtable-driven list search over this+0x18 / +0x40 chain, returns node+0xc0 on match
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14101bbe0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101bbe0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101bbe0_unk00) == 0x30, "Struct_14101bbe0_unk00 layout");
}

namespace {
// Struct_14101bbe0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101bbe0_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101bbe0_unk00_2) == 0x18, "Struct_14101bbe0_unk00_2 layout");
}

namespace {
// Struct_14101bbe0_loopNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101bbe0_loopNode {
    unsigned char _pad_0[0x8];
    Struct_14101bbe0_loopNode* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101bbe0_loopNode) == 0x10, "Struct_14101bbe0_loopNode layout");
}

namespace {
// Struct_14101bbe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101bbe0_node {
    unsigned char _pad_0[0x8];
    Struct_14101bbe0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101bbe0_node) == 0x10, "Struct_14101bbe0_node layout");
}

namespace {
struct Struct_14101bbe0_child;
}
namespace {
// Struct_14101bbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101bbe0_self {
    Struct_14101bbe0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_14101bbe0_child* controllers;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101bbe0_self) == 0x20, "Struct_14101bbe0_self layout");
}

namespace {
// Struct_14101bbe0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101bbe0_child {
    Struct_14101bbe0_unk00_2* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* next;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x78];
    long long unkC0;  // C0
};
static_assert(sizeof(Struct_14101bbe0_child) == 0xC8, "Struct_14101bbe0_child layout");
}

extern "C" char DAT_14331dd58[];

extern "C" long long sub_14101bbe0(Struct_14101bbe0_self* self /* src: GUESS (high) */) {
    long long hasOwner = (*(long long (**)(char*))(self->vtbl)->unk28)((char*)self);  // src: GUESS (medium) virtual check at slot 5
    Struct_14101bbe0_child* child = self->controllers;  // src: GUESS (medium) child object at +0x18
    if (hasOwner) {
        if (!child) return 0;
        Struct_14101bbe0_node* node = (Struct_14101bbe0_node*)(*(char* (**)(char*))(child->unk00)->unk10)((char*)child);  // src: GUESS (low) slot 2 returns head node
        if (!node) return 0;
        while ((char*)node != NiControllerManager_ms_RTTI) {
            node = node->next;  // src: GUESS (low) next pointer at +8
            if (!node) return 0;
        }
        return child->unkC0;
    }
    if (!child) return 0;
    for (;;) {
        Struct_14101bbe0_loopNode* loopNode = (Struct_14101bbe0_loopNode*)(*(char* (**)(char*))(child->unk00)->unk10)((char*)child);  // src: GUESS (low) slot 2 returns head node
        while (loopNode) {
            if ((char*)loopNode == NiControllerManager_ms_RTTI) return child->unkC0;
            loopNode = loopNode->next;  // src: GUESS (low) next pointer at +8
        }
        child = (Struct_14101bbe0_child*)child->next;  // src: GUESS (medium) sibling chain at +0x40
        if (!child) return 0;
    }
}
