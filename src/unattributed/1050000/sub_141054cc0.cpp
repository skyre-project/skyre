// name: ChunkedPool_Drain  // src: GUESS (confidence: medium) (walks 0x400-byte chunk list freeing each node, resets head/tail fields, tail-calls a teardown routin)
// sub_141054cc0: drains the pool/list at a1 (counted slot retire, two node-drain loops, tail call sub_140ce3f60)

namespace {
// Struct_141054cc0_nextNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054cc0_nextNode {
    unsigned char _pad_0[0x400];
    unsigned long long next;  // 400  src: GUESS (medium)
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
    unsigned long long headChunk;           // 08  src: GUESS (medium)
    void* headSlot;                        // 10  src: GUESS (low)
    unsigned long long lastChunk;           // 18  src: GUESS (low)
    unsigned long long nodeNext;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* readCursor;                        // 30  src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (medium)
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
    unsigned long long* headSlot = &self->headChunk;  // src: GUESS (medium)
    unsigned long long nextNode;  // src: GUESS (medium)
    unsigned long long curChunk;  // src: GUESS (medium)
    unsigned long long* chunkEnd;  // src: GUESS (medium)
    if (self->count) {
        do {
            NodeShapePair_dtor(self->readCursor);
            *(unsigned long long*)&self->readCursor += 0x20;
            curChunk = *headSlot;
            chunkEnd = (unsigned long long*)(curChunk + 0x400);
            if ((unsigned long long)self->readCursor < (unsigned long long)chunkEnd) {
                nextNode = *headSlot;
            } else {
                nextNode = *chunkEnd;
                if (curChunk == self->lastChunk) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->readCursor = 0;
                    self->headSlot = headSlot;
                    self->lastChunk = 0;
                } else {
                    *(unsigned long long*)&self->readCursor = nextNode;
                }
                DeallocateFromScrapHeap(self, (void*)curChunk);
                *headSlot = nextNode;
            }
        } while ((self->count)-- != 1);
    } else {
        nextNode = *headSlot;
    }
    if (nextNode) {
        unsigned long long nextAfter;  // src: GUESS (medium)
        do {
            nextAfter = ((Struct_141054cc0_nextNode*)nextNode)->next;
            if (nextNode == self->lastChunk) {
                self->unk28 = 0;
                *(unsigned long long*)&self->readCursor = 0;
                self->headSlot = headSlot;
                self->lastChunk = 0;
            } else {
                *(unsigned long long*)&self->readCursor = nextAfter;
            }
            DeallocateFromScrapHeap(self, (void*)nextNode);
            *headSlot = nextAfter;
            nextNode = nextAfter;
        } while (nextAfter);
    }
    self->headSlot = headSlot;
    self->lastChunk = 0;
    self->unk28 = 0;
    self->readCursor = nullptr;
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
