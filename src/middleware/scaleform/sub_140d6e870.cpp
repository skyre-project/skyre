// name: GRenderer::RemoveEventHandler  // src: SCALEFORM_SDK (slot 52 of GRenderer's vtable 141a2cb90 in the GFx 3.3.94 library)
// sub_140d6e870: takes a node out of a doubly linked list by joining its neighbours, then clears the node's prev, next and unk18 fields. Returns 0.

namespace {
// Struct_140d6e870_node: the list link fields this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d6e870_node {
    unsigned char _pad_0[0x8];
    Struct_140d6e870_node* prev;        // 08  // src: GUESS (confidence: medium) (previous node)
    Struct_140d6e870_node* next;        // 10  // src: GUESS (confidence: medium) (next node)
    void* unk18;                        // 18  // src: GUESS (confidence: low) (cleared with the links)
};
static_assert(sizeof(Struct_140d6e870_node) == 0x20, "Struct_140d6e870_node layout");
}

extern "C" long long sub_140d6e870(void* a1 /* src: GUESS (high) (unused by the code) */,
                                   Struct_140d6e870_node* node /* src: GUESS (high) */) {
    if (node->next) {
        Struct_140d6e870_node* prev = node->prev;
        if (prev) {
            prev->next = node->next;
            node->next->prev = node->prev;
        }
    }
    node->prev = nullptr;
    node->next = nullptr;
    node->unk18 = nullptr;
    return 0;
}
