// name: std::list_0x30::~list  // src: GUESS (confidence: medium) (Walks a circular node list, releases each node via sub_1415a743c(node,0x30), then resets the list head and frees the sentinel)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a circular node list, releases each node via sub_1415a743c(node,0x30), then resets the list head and frees the sentinel.

namespace {
// Struct_1412b3640_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3640_v4 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b3640_v4) == 0x18, "Struct_1412b3640_v4 layout");
}

namespace {
// Struct_1412b3640_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3640_v2 {
    unsigned char _pad_0[0x8];
    char* nodeCursor;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412b3640_v2) == 0x10, "Struct_1412b3640_v2 layout");
}

namespace {
// Struct_1412b3640_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3640_v5 {
    unsigned char _pad_0[0x8];
    void* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b3640_v5) == 0x10, "Struct_1412b3640_v5 layout");
}
extern "C" void std_Tree_Erase_b3bd0(void* a1, void* arg) throw(...);  // 1412b3bd0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412b3640(void** self) noexcept {
    Struct_1412b3640_v2* unk08 = (Struct_1412b3640_v2*)*self;
    char* nodeCursor = unk08->nodeCursor;
    Struct_1412b3640_v4* unk00 = (Struct_1412b3640_v4*)nodeCursor;
    Struct_1412b3640_v5* listHead = (Struct_1412b3640_v5*)*self;
    if (!nodeCursor[0x19]) {
        do {
            std_Tree_Erase_b3bd0(self, unk00->right);
            unk00 = (Struct_1412b3640_v4*)unk00->next;
            ((void (*)(void*, unsigned))operator_delete_sized)(nodeCursor, 0x30);
            nodeCursor = (char*)unk00;
        } while (!((char*)unk00)[0x19]);
        listHead = (Struct_1412b3640_v5*)*self;
    }
    listHead->parent = unk08;
    *(void**)*self = unk08;
    *(void**)((char*)*self + 0x10) = unk08;
    self[1] = 0;
    ((void (*)(void*, unsigned))operator_delete_sized)(*self, 0x30);
}
