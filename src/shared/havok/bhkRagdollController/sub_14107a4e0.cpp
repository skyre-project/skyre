// name: bhkRagdollController::DrainPendingNodes  // src: GUESS (confidence: medium) (havok directory, list drain pattern)
// sub_14107a4e0: drain self's pending node list (counted pass, full walk, head chain), then tail-call nullsub.
struct ScrapHeap;

namespace {
// Struct_14107a4e0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107a4e0_next {
    unsigned char _pad_0[0x900];
    unsigned long long nextBlock;  // 900  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107a4e0_next) == 0x908, "Struct_14107a4e0_next layout");
}

namespace {
// Struct_14107a4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a4e0_self {
    void* scrapHeap;                        // 00  src: GUESS (medium)
    unsigned char head[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    unsigned long long writeBlock;           // 18  src: GUESS (low)
    unsigned long long freeList;           // 20  src: GUESS (medium)
    unsigned long long writePosition;           // 28  src: GUESS (low)
    unsigned long long readPosition;           // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14107a4e0_self) == 0x40, "Struct_14107a4e0_self layout");
}
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60

extern "C" void sub_14107a4e0(Struct_14107a4e0_self* self /* src: GUESS (medium) */) {
    u64* listHead = (u64*)&self->head;  // src: GUESS (medium)  // list head slot inside self
    u64 next;  // src: GUESS (low)
    u64 nextNode;  // src: GUESS (low)
    u64 pendingNext;  // src: GUESS (low)
    u64 pending;  // src: GUESS (low)
    if (self->count) {
        // counted pass: release up to the counter's worth of nodes
        do {
            self->readPosition += 0x48;
            u64 node = *listHead;  // src: GUESS (medium)
            u64* nodeLink = (u64*)(node + 0x900);  // src: GUESS (medium)
            if ((u64)self->readPosition < (u64)nodeLink) {
                next = node;
            } else {
                next = *nodeLink;
                if (node == (u64)self->writeBlock) {
                    // node was the tail: reset the list bookkeeping
                    self->writePosition = 0;
                    self->readPosition = 0;
                    self->listHead = listHead;
                    self->writeBlock = 0;
                } else {
                    self->readPosition = next;
                }
                ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, (void*)node);
                *listHead = next;
            }
        } while ((self->count)-- != 1);
    } else {
        next = *listHead;
    }
    // full walk: release every remaining node in the chain
    if (next) {
        do {
            nextNode = ((Struct_14107a4e0_next*)next)->nextBlock;
            if (next == (u64)self->writeBlock) {
                self->writePosition = 0;
                self->readPosition = 0;
                self->listHead = listHead;
                self->writeBlock = 0;
            } else {
                self->readPosition = nextNode;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, (void*)next);
            *listHead = nextNode;
            next = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->writeBlock = 0;
    self->writePosition = 0;
    self->readPosition = 0;
    // release the separate pending chain rooted at self + 0x20
    if (self->freeList) {
        do {
            pending = self->freeList;
            pendingNext = ((Struct_14107a4e0_next*)pending)->nextBlock;
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, (void*)pending);
            self->freeList = pendingNext;
        } while (pendingNext);
    }
    ScrapHeapAllocator_Dtor();
}
