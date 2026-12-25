// name: BSTScrapHashMap<Entry0x50>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0x50 bytes), frees the table and sets the counters to 0)
// sub_140bd8150 -- clear a node array (stride 0x50): destruct live entries (flag at +0x48), free the array, zero the counters.

namespace {
// Struct_140bd8150_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd8150_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd8150_node_2) == 0x10, "Struct_140bd8150_node_2 layout");
}

namespace {
// Struct_140bd8150_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd8150_node {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140bd8150_node) == 0x50, "Struct_140bd8150_node layout");
}

namespace {
// Struct_140bd8150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8150_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140bd8150_self) == 0x28, "Struct_140bd8150_self layout");
}
extern "C" void EmptyFunction_da3a0(void*, void*);  // 140bda3a0
extern "C" void TwoScrapArrays0x40_dtor(void*);  // 140bd91d0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
extern "C" void sub_140bd8150(Struct_140bd8150_self* self) {
    Struct_140bd8150_node* node = (Struct_140bd8150_node*)self->unk20;
    if (node == 0) {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    } else {
        int n = self->unk04;
        if (n != 0) {
            do {
                --n;
                if (node->unk48 != 0) {
                    EmptyFunction_da3a0(node, ((Struct_140bd8150_node_2*)node)->unk08);
                    node->unk48 = 0;
                    TwoScrapArrays0x40_dtor(((Struct_140bd8150_node_2*)node)->unk08);
                    BSFixedString_Release(node);
                }
                ++node;
            } while (n != 0);
            node = (Struct_140bd8150_node*)self->unk20;
        }
        ScrapHeap_Deallocate(self->unk18, node);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    }
}
