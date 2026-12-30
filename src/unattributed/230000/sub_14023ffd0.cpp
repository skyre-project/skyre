// name: FreeChildList  // src: GUESS (confidence: low) (recursively frees node[1] children via sub_1415a743c, clears head and next links, returns last link)
// sub_14023ffd0: recursive linked-list teardown (frees nodes via sub_1415a743c with size 0x10), clears head/next links.

namespace {
struct Struct_14023ffd0_oldChild;
}

namespace {
// Struct_14023ffd0_oldChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023ffd0_oldChild {
    void* unk00;                        // 00
    Struct_14023ffd0_oldChild* unk08;   // 08
};
static_assert(sizeof(Struct_14023ffd0_oldChild) == 0x10, "Struct_14023ffd0_oldChild layout");
}

namespace {
// Struct_14023ffd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023ffd0_node {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ffd0_node) == 0x10, "Struct_14023ffd0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void** sub_14023ffd0(Struct_14023ffd0_node* node /* src: GUESS (medium) */) {
    void** result = 0;  // src: GUESS (low) last link visited
    Struct_14023ffd0_node* child = (Struct_14023ffd0_node*)node->next;  // src: GUESS (medium) first child node
    if (child) {
        do {
            result = &child->next;  // src: GUESS (low) next-link slot of child
            child = (Struct_14023ffd0_node*)child->next;
            *result = 0;
            Struct_14023ffd0_oldChild* oldChild = (Struct_14023ffd0_oldChild*)node->next;  // src: GUESS (medium) child to tear down
            if (oldChild) {
                sub_14023ffd0((Struct_14023ffd0_node*)oldChild);
                operator_delete_sized(oldChild, 0x10);
            }
            node->next = child;
        } while (child);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
    return result;
}
