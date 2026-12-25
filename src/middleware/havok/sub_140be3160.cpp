// name: BSTScrapQueue<Record0x18>::~BSTScrapQueue  // src: GUESS (confidence: medium) (takes out what is left and frees the 0x300-byte blocks)
// sub_140be3160 -- destructor of a block-chained FIFO (0x300-byte blocks of 0x18-byte
// trivially-destructible elements, next-block link at +0x300): drain the remaining
// elements, release every live and spare block through the allocator
// (sub_140ce3f90), then run the allocator-base destructor (sub_140ce3f60).
extern "C" {
void DeallocateFromScrapHeap(void*, void*);
void ScrapHeapAllocator_Dtor(void*);
}

namespace {
struct Block;
struct Base {
    void* vtbl;
    __forceinline ~Base() { ScrapHeapAllocator_Dtor(this); }
};
struct Queue : Base {
    __forceinline ~Queue();
    Block* head;
    Block** tailLink;
    Block* tail;
    Block* spare;
    char* end;
    char* cursor;
    unsigned int count;
};
struct Block {
    char elems[0x300];
    Block* next;
};

__forceinline void releaseHead(Queue* q, Block* b, Block* next) {
    if (b == q->tail) {
        q->end = nullptr;
        q->cursor = nullptr;
        q->tailLink = &q->head;
        q->tail = nullptr;
    } else {
        q->cursor = (char*)next;
    }
    DeallocateFromScrapHeap(q, b);
    q->head = next;
}
}

__forceinline Queue::~Queue() {
    Queue* q = this;
    Block* b;
    if (q->count) {
        do {
            q->cursor += 0x18;
            b = q->head;
            if (q->cursor >= (char*)&b->next) {
                Block* next = b->next;
                if (b == q->tail) {
                    q->end = nullptr;
                    q->cursor = nullptr;
                    q->tailLink = &q->head;
                    q->tail = nullptr;
                    DeallocateFromScrapHeap(q, b);
                    q->head = next;
                } else {
                    q->cursor = (char*)next;
                    DeallocateFromScrapHeap(q, b);
                    q->head = next;
                }
                b = next;
            }
        } while (--q->count);
    } else {
        b = q->head;
    }
    while (b) {
        Block* next = b->next;
        releaseHead(q, b, next);
        b = next;
    }
    q->tailLink = &q->head;
    q->tail = nullptr;
    q->end = nullptr;
    q->cursor = nullptr;
    while (q->spare) {
        Block* next = q->spare->next;
        DeallocateFromScrapHeap(q, q->spare);
        q->spare = next;
    }
}

extern "C" void sub_140be3160(Queue* q) noexcept {
    q->~Queue();
}
