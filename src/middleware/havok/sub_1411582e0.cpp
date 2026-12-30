// name: hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::reset  // src: FO4_PDB (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBas, callerprop (fixpoint) sim 0.92)
// sub_1411582e0: (re)initialise a Havok 3-axis-sweep style broad phase container: reset the 0x100-entry handle
// cell table (+0x470), reset the free list at +0x460 (sub_1411581f0) and, when `a2' is set, allocate the four
// border sentinel nodes from the node pool (+0x20/+0x28/+0x30), then create the two border handles (via sub_141151fd0)
// that span them and hook them into the cell table.

namespace {
// Struct_1411582e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411582e0_self {
    unsigned char _pad_0[0x10];
    char* edgeData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x20];
    unsigned char triangleList[0x8];  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x420];
    unsigned char edgePolicy[0x8];  // 460  src: GUESS (low)
    unsigned char _pad_468[0x8];
    unsigned char hintGrid[0x8];  // 470  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411582e0_self) == 0x478, "Struct_1411582e0_self layout");
}

namespace {
// Struct_1411582e0_h1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411582e0_h1 {
    unsigned char _pad_0[0x2];
    unsigned char firstLink[0x40];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char flags[0x6];           // 42  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411582e0_h1) == 0x48, "Struct_1411582e0_h1 layout");
}

namespace {
// Struct_1411582e0_h2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411582e0_h2 {
    unsigned char _pad_0[0x42];
    unsigned char flags[0x6];  // 42  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411582e0_h2) == 0x48, "Struct_1411582e0_h2 layout");
}
struct NodeBlock;
struct Node {
    Node* next;                         // 0x00
    Node* prev;                         // 0x08
    int x;                              // 0x10
    int y;                              // 0x14
    long long key;                      // 0x18
    NodeBlock* block;                   // 0x20
};
struct NodeBlock {
    char pad[0x600];
    Node* freeHead;  // 0x600
    char pad2[0x10];
    int used;  // 0x618
};
struct Handle {
    char pad0[0x10];
    Node* a;                            // 0x10
    Node* b;                            // 0x18
    Node* c;                            // 0x20
    void* link28;                       // 0x28
    long long q30;                      // 0x30
    Handle* link38;                     // 0x38
};

extern "C" void hkgpTriangulatorBase_SparseEdgeDataPolicy_reset(void* self);  // 1411581f0
extern "C" NodeBlock* hkGeometryProcessing_PoolAllocator_allocateNewPool_52490(void* poolHead);  // 141152490
extern "C" Handle* hkgpAbstractMeshDefinitions_List_allocCopy(void* pool, void* init);  // 141151fd0

namespace {
struct Seed {
    int x;
    int y;
    long long k;
};
struct Zero64 {
    long long q[8];
};
}

#define ALLOC_NODE(out) \
    do { \
        NodeBlock* blk = *(NodeBlock**)(self + 0x20); \
        if (!blk || !blk->freeHead) \
            blk = hkGeometryProcessing_PoolAllocator_allocateNewPool_52490(self + 0x20); \
        Node* n = blk->freeHead; \
        blk->freeHead = n->next; \
        n->block = blk; \
        ++blk->used; \
        n->x = seed.x; \
        n->y = seed.y; \
        n->key = seed.k; \
        n->prev = 0; \
        n->next = *(Node**)(self + 0x28); \
        if (*(Node**)(self + 0x28)) \
            (*(Node**)(self + 0x28))->prev = n; \
        ++*(int*)(self + 0x30); \
        *(Node**)(self + 0x28) = n; \
        (out) = n; \
    } while (0)

static void Hook(char* self, Handle* h, Node* a, Node* b, Node* c) {
    long long yy = b->y + c->y + 2 * a->y;
    long long xx = b->x + c->x + 2 * a->x;
    ((Handle**)(self + 0x470))[((yy >> 9) & ~0xFLL) + (xx >> 13)] = h;
    *(unsigned short*)((char*)h + 0x42) |= 8;
}

extern "C" void sub_1411582e0(char* self, char addNodes /* src: GUESS (medium) */) {
    (*(void (**)(void*))(((Struct_1411582e0_self*)self)->edgeData + 0x18))((char*)&((Struct_1411582e0_self*)self)->edgeData);
    long long* p = (long long*)&((Struct_1411582e0_self*)self)->hintGrid[0];
    long long cnt = 0x20;
    do {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p += 8;
        p[-5] = 0;
        p[-4] = 0;
        p[-3] = 0;
        p[-2] = 0;
        p[-1] = 0;
        --cnt;
    } while (cnt);
    hkgpTriangulatorBase_SparseEdgeDataPolicy_reset((char*)&((Struct_1411582e0_self*)self)->edgePolicy[0]);
    if (!addNodes)
        return;
    Seed seed;  // left uninitialised on purpose: retail copies stack garbage that is overwritten below
    Node *n1, *n2, *n3, *n4;
    ALLOC_NODE(n1);
    *(long long*)&n1->x = 0;
    n1->key = -4;
    ALLOC_NODE(n2);
    n2->x = 0;
    n2->y = 0x7fff;
    n2->key = -4;
    ALLOC_NODE(n3);
    *(long long*)&n3->x = 0x7fff;
    n3->key = -4;
    ALLOC_NODE(n4);
    n4->x = 0x7fff;
    n4->y = 0x7fff;
    n4->key = -4;

    Zero64 z;
    z.q[0] = z.q[1] = z.q[2] = z.q[3] = z.q[4] = z.q[5] = z.q[6] = z.q[7] = 0;
    Handle* h1 = hkgpAbstractMeshDefinitions_List_allocCopy((char*)&((Struct_1411582e0_self*)self)->triangleList[0], &z);
    if (h1) {
        h1->b = n3;
        *(int*)((Struct_1411582e0_h1*)h1)->flags = 0;
        h1->a = n1;
        h1->c = n4;
        Hook(self, h1, n1, h1->b, n4);
    }
    z.q[0] = z.q[1] = z.q[2] = z.q[3] = z.q[4] = z.q[5] = z.q[6] = z.q[7] = 0;
    Handle* h2 = hkgpAbstractMeshDefinitions_List_allocCopy((char*)&((Struct_1411582e0_self*)self)->triangleList[0], &z);
    if (h2) {
        *(int*)((Struct_1411582e0_h2*)h2)->flags = 0;
        h2->a = n1;
        h2->b = n4;
        h2->c = n2;
        Hook(self, h2, n1, n4, n2);
    }
    h1->q30 = 0;
    h1->link28 = 0;
    h2->link38 = 0;
    h2->q30 = 0;
    h1->link38 = h2;
    h2->link28 = ((Struct_1411582e0_h1*)h1)->firstLink;
}
