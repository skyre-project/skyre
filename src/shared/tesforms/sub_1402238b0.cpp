// name: RunOnPreDisplayOnAllControllers  // src: FO4_PDB (?RunOnPreDisplayOnAllControllers@@YAXPEAVNiObjectNET@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.9 above the next one)
// sub_1402238b0 -- recursive tree teardown: for each child (linked via +0x40) vcall[0x160];
// then vcall[0x18] on self to get a sub-node, recurse over its pointer array (+0x118, count ushort +0x122).

namespace {
struct Struct_1402238b0_child;
}

namespace {
// Struct_1402238b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402238b0_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_1402238b0_child* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402238b0_child) == 0x48, "Struct_1402238b0_child layout");
}

namespace {
// Struct_1402238b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402238b0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* controllers;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402238b0_node) == 0x20, "Struct_1402238b0_node layout");
}

namespace {
// Struct_1402238b0_subNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402238b0_subNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402238b0_subNode) == 0x128, "Struct_1402238b0_subNode layout");
}
extern "C" void sub_1402238b0(Struct_1402238b0_node* node /* src: GUESS (medium) */) {
    if (node == nullptr) return;
    Struct_1402238b0_child* child = (Struct_1402238b0_child*)node->controllers;  // src: GUESS (medium)
    while (child != nullptr) {
        void** vtbl = (void**)child->unk00;  // src: GUESS (medium)
        ((void (*)(void*))vtbl[0x160 / 8])(child);
        child = child->next;
    }
    void** vtbl = (void**)node->unk00;  // src: GUESS (medium)
    Struct_1402238b0_subNode* subNode = (Struct_1402238b0_subNode*)((void* (*)(void*))vtbl[0x18 / 8])(node);  // src: GUESS (medium)
    if (subNode != nullptr && subNode->childCount != 0) {
        unsigned int idx = 0;  // src: GUESS (high)
        do {
            sub_1402238b0((Struct_1402238b0_node*)(((char**)subNode->children)[idx]));
            idx++;
        } while (idx < subNode->childCount);
    }
}
