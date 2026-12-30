// name: BSSimpleList<RunOncePackage *>::~BSSimpleList  // src: GUESS (confidence: medium) (frees following 0x10-byte nodes, clears item, optional delete; ExtraRunOncePacks list)
// sub_14017bf40 -- scalar-deleting destructor of a 0x10-byte singly linked node (next at +8):
// iteratively unlink and destroy the chain (recursively on each head), clear the node and free
// it (sized, 0x10) when bit 0 of the flags is set. Returns this.

namespace {
// Struct_14017bf40_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017bf40_child {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bf40_child) == 0x10, "Struct_14017bf40_child layout");
}

namespace {
// Struct_14017bf40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017bf40_node {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bf40_node) == 0x10, "Struct_14017bf40_node layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char** sub_14017bf40(Struct_14017bf40_node* node /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    Struct_14017bf40_child* child = (Struct_14017bf40_child*)node->next;  // src: GUESS (medium) -- head of the chain at +8
    if (child) {
        do {
            // detach the next link before destroying the current head
            char** link = (char**)&child->next;  // src: GUESS (medium) -- next pointer of child
            child = (Struct_14017bf40_child*)*link;
            *link = 0;
            if (node->next) {
                try {
                    sub_14017bf40((Struct_14017bf40_node*)node->next, 1);
                } catch (...) { throw; }
            }
            node->next = child;
        } while (child);
    }
    node->unk00 = 0;
    if (flags & 1) {
        try {
            operator_delete_sized(node /* src: GUESS (low) */, 0x10);
        } catch (...) { throw; }
    }
    return (char**)node;  // src: GUESS (low)
}
