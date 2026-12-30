// name: hkpMoppDefaultSplitter_newInternalNode  // src: GUESS (confidence: medium) (hkpMoppDefaultSplitter::split, sub_1411298a0, takes each new tree node from here and fills it)
// sub_141129770: takes a node of the MOPP tree from the splitter's list of free nodes and resets it: no children, no
// splitting plane chosen, the best cost so far very high.
namespace {
// hkpMoppTreeInternalNode as far as it is reset here  // src: HAVOK_SDK (the class name)
struct Struct_141129770_node {
    Struct_141129770_node* next;        // 00  in the free list; later the parent
    unsigned char isLeaf;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x33];
    int isDone;                          // 3C  src: GUESS (low)
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x2];
    int firstPrimitive;  // 44  -1: none  src: GUESS (low)
    unsigned char _pad_48[0x18];
    int secondPrimitive;  // 60  -1: none  src: GUESS (low)
    unsigned char _pad_64[0x4];
    void* primitives;                        // 68  src: GUESS (low)
    float bestCost;                        // 70  // src: GUESS (low) (a cost to beat); name src: GUESS (low)
    unsigned char _pad_74[0x4];
    float bestOffset;  // 78  // src: GUESS (low); name src: GUESS (low)
    unsigned char _pad_7C[0x4];
    Struct_141129770_node* minChild;    // 80  // src: GUESS (medium) (split stores the node of side 0 here)
    Struct_141129770_node* maxChild;    // 88  // src: GUESS (medium)
};
static_assert(sizeof(Struct_141129770_node) == 0x90, "Struct_141129770_node layout");

struct Struct_141129770_splitter {
    unsigned char _pad_0[0x20];
    Struct_141129770_node* freeNodes;   // 20
    int numFreeNodes;                   // 28
};
static_assert(sizeof(Struct_141129770_splitter) == 0x30, "Struct_141129770_splitter layout");

const int kNone = -1;
}

extern "C" Struct_141129770_node* sub_141129770(Struct_141129770_splitter* splitter /* src: GUESS (high) */) {
    Struct_141129770_node* node = splitter->freeNodes;
    --splitter->numFreeNodes;
    splitter->freeNodes = node->next;
    node->isDone = 0;
    node->unk40 = 0;
    node->firstPrimitive = kNone;
    node->secondPrimitive = kNone;
    node->isLeaf = 0;
    node->minChild = nullptr;
    node->maxChild = nullptr;
    node->primitives = nullptr;
    node->bestOffset = 1.0e6f;
    node->bestCost = 1.0e10f;
    return node;
}
