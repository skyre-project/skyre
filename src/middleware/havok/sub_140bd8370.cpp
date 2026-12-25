// name: BSTScrapHashMap<Entry0xA8>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0xA8 bytes), frees the table and sets the counters to 0)
// sub_140bd8370 -- clear a node array (stride 0xa8): destruct live entries (flag at +0xa0), free the array, zero the counters.

namespace {
// Struct_140bd8370_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd8370_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd8370_node_2) == 0x10, "Struct_140bd8370_node_2 layout");
}

namespace {
// Struct_140bd8370_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd8370_node {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140bd8370_node) == 0xA8, "Struct_140bd8370_node layout");
}

namespace {
// Struct_140bd8370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8370_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140bd8370_self) == 0x28, "Struct_140bd8370_self layout");
}
extern "C" void EmptyFunction_da3d0(void*, void*);  // 140bda3d0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
extern "C" void sub_140bd8370(Struct_140bd8370_self* self) {
    Struct_140bd8370_node* node = (Struct_140bd8370_node*)self->unk20;
    if (node == 0) {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    } else {
        int n = self->unk04;
        if (n != 0) {
            do {
                --n;
                if (node->unkA0 != 0) {
                    EmptyFunction_da3d0(node, ((Struct_140bd8370_node_2*)node)->unk08);
                    node->unkA0 = 0;
                    BSFixedString_Release(node);
                }
                ++node;
            } while (n != 0);
            node = (Struct_140bd8370_node*)self->unk20;
        }
        ScrapHeap_Deallocate(self->unk18, node);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    }
}
