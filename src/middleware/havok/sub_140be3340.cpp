// name: BSTScrapHashMap<Entry0x18>::~BSTScrapHashMap_140be3340  // src: GUESS (confidence: medium) (destroys every used entry (0x18 bytes), frees the table and sets the counters to 0)
// sub_140be3340 -- clear a node array (stride 0x18): destruct live entries (flag at +0x10), free the array, zero the counters.

namespace {
// Struct_140be3340_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3340_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char valueString[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3340_node_2) == 0x10, "Struct_140be3340_node_2 layout");
}

namespace {
// Struct_140be3340_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3340_node {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3340_node) == 0x18, "Struct_140be3340_node layout");
}

namespace {
// Struct_140be3340_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3340_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3340_self) == 0x28, "Struct_140be3340_self layout");
}
extern "C" void EmptyFunction_e6760(void*, void*);  // 140be6760
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
extern "C" void sub_140be3340(Struct_140be3340_self* self) {
    Struct_140be3340_node* node = (Struct_140be3340_node*)self->entries;
    if (node == 0) {
        *(unsigned long long*)&self->capacity = 0;
        self->freeCount = 0;
    } else {
        int n = self->capacity;
        if (n != 0) {
            do {
                --n;
                if (node->next != 0) {
                    EmptyFunction_e6760(node, ((Struct_140be3340_node_2*)node)->valueString);
                    node->next = 0;
                    BSFixedString_Release(((Struct_140be3340_node_2*)node)->valueString);
                    BSFixedString_Release(node);
                }
                ++node;
            } while (n != 0);
            node = (Struct_140be3340_node*)self->entries;
        }
        ScrapHeap_Deallocate(self->scrapHeap, node);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeCount = 0;
    }
}
