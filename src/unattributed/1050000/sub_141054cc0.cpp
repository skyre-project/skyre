// name: ChunkedPool_Drain  // src: GUESS (confidence: medium) (walks 0x400-byte chunk list freeing each node, resets head/tail fields, tail-calls a teardown routin)
// sub_141054cc0: drains the pool/list at a1 (counted slot retire, two node-drain loops, tail call sub_140ce3f60)

namespace {
// Struct_141054cc0_nextNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054cc0_nextNode {
    unsigned char _pad_0[0x400];
    unsigned long long unk400;  // 400
};
static_assert(sizeof(Struct_141054cc0_nextNode) == 0x408, "Struct_141054cc0_nextNode layout");
}

namespace {
// Struct_141054cc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054cc0_node {
    unsigned char _pad_0[0x400];
    unsigned long long nodeNext;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_141054cc0_node) == 0x408, "Struct_141054cc0_node layout");
}

namespace {
// Struct_141054cc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054cc0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    void* headSlot;                        // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long nodeNext;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141054cc0_self) == 0x40, "Struct_141054cc0_self layout");
}
extern "C" void NodeShapePair_dtor(void* self);  // 141055010
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

typedef void (*Fn2)(char*, void*);
typedef void (*Fn1)(char*);

extern "C" void sub_141054cc0(Struct_141054cc0_self* self /* src: GUESS (medium) */) {
    unsigned long long* headSlot = &self->unk08;  // src: GUESS (medium)
    unsigned long long nextNode;  // src: GUESS (medium)
    unsigned long long curChunk;  // src: GUESS (medium)
    unsigned long long* chunkEnd;  // src: GUESS (medium)
    if (self->unk38) {
        do {
            NodeShapePair_dtor(self->unk30);
            *(unsigned long long*)&self->unk30 += 0x20;
            curChunk = *headSlot;
            chunkEnd = (unsigned long long*)(curChunk + 0x400);
            if ((unsigned long long)self->unk30 < (unsigned long long)chunkEnd) {
                nextNode = *headSlot;
            } else {
                nextNode = *chunkEnd;
                if (curChunk == self->unk18) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->unk30 = 0;
                    self->headSlot = headSlot;
                    self->unk18 = 0;
                } else {
                    *(unsigned long long*)&self->unk30 = nextNode;
                }
                DeallocateFromScrapHeap(self, (void*)curChunk);
                *headSlot = nextNode;
            }
        } while ((self->unk38)-- != 1);
    } else {
        nextNode = *headSlot;
    }
    if (nextNode) {
        unsigned long long nextAfter;  // src: GUESS (medium)
        do {
            nextAfter = ((Struct_141054cc0_nextNode*)nextNode)->unk400;
            if (nextNode == self->unk18) {
                self->unk28 = 0;
                *(unsigned long long*)&self->unk30 = 0;
                self->headSlot = headSlot;
                self->unk18 = 0;
            } else {
                *(unsigned long long*)&self->unk30 = nextAfter;
            }
            DeallocateFromScrapHeap(self, (void*)nextNode);
            *headSlot = nextAfter;
            nextNode = nextAfter;
        } while (nextAfter);
    }
    self->headSlot = headSlot;
    self->unk18 = 0;
    self->unk28 = 0;
    self->unk30 = nullptr;
    if (self->nodeNext) {
        Struct_141054cc0_node* node;  // src: GUESS (medium)
        unsigned long long nodeNext;  // src: GUESS (medium)
        do {
            node = (Struct_141054cc0_node*)self->nodeNext;
            nodeNext = node->nodeNext;
            DeallocateFromScrapHeap(self, node);
            self->nodeNext = nodeNext;
        } while (nodeNext);
    }
    ScrapHeapAllocator_Dtor(self);
}
