// name: ExtraRunOncePacks::PackageListNode::~PackageListNode  // src: GUESS (confidence: low) (scalar deleting dtor for 0x10-byte chain node; caller is ExtraRunOncePacks dtor; class name is a gue)
// sub_14017bf40 -- scalar-deleting destructor of a 0x10-byte singly linked node (next at +8):
// iteratively unlink and destroy the chain (recursively on each head), clear the node and free
// it (sized, 0x10) when bit 0 of the flags is set. Returns this.

namespace {
// Struct_14017bf40_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017bf40_child {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14017bf40_child) == 0x10, "Struct_14017bf40_child layout");
}

namespace {
// Struct_14017bf40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017bf40_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14017bf40_node) == 0x10, "Struct_14017bf40_node layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char** sub_14017bf40(Struct_14017bf40_node* node /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    Struct_14017bf40_child* child = (Struct_14017bf40_child*)node->unk08;  // src: GUESS (medium) -- head of the chain at +8
    if (child) {
        do {
            // detach the next link before destroying the current head
            char** link = (char**)&child->unk08;  // src: GUESS (medium) -- next pointer of child
            child = (Struct_14017bf40_child*)*link;
            *link = 0;
            if (node->unk08) {
                try {
                    sub_14017bf40((Struct_14017bf40_node*)node->unk08, 1);
                } catch (...) { throw; }
            }
            node->unk08 = child;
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
