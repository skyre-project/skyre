// name: bhkRagdollController::DrainPendingNodes  // src: GUESS (confidence: medium) (havok directory, list drain pattern)
// sub_14107a4e0: drain self's pending node list (counted pass, full walk, head chain), then tail-call nullsub.
struct ScrapHeap;

namespace {
// Struct_14107a4e0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107a4e0_next {
    unsigned char _pad_0[0x900];
    unsigned long long unk900;  // 900
};
static_assert(sizeof(Struct_14107a4e0_next) == 0x908, "Struct_14107a4e0_next layout");
}

namespace {
// Struct_14107a4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a4e0_self {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* listHead;                        // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14107a4e0_self) == 0x40, "Struct_14107a4e0_self layout");
}
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60

extern "C" void sub_14107a4e0(Struct_14107a4e0_self* self /* src: GUESS (medium) */) {
    u64* listHead = (u64*)&self->unk08;  // src: GUESS (medium)  // list head slot inside self
    u64 next;  // src: GUESS (low)
    u64 nextNode;  // src: GUESS (low)
    u64 pendingNext;  // src: GUESS (low)
    u64 pending;  // src: GUESS (low)
    if (self->unk38) {
        // counted pass: release up to the counter's worth of nodes
        do {
            self->unk30 += 0x48;
            u64 node = *listHead;  // src: GUESS (medium)
            u64* nodeLink = (u64*)(node + 0x900);  // src: GUESS (medium)
            if ((u64)self->unk30 < (u64)nodeLink) {
                next = node;
            } else {
                next = *nodeLink;
                if (node == (u64)self->unk18) {
                    // node was the tail: reset the list bookkeeping
                    self->unk28 = 0;
                    self->unk30 = 0;
                    self->listHead = listHead;
                    self->unk18 = 0;
                } else {
                    self->unk30 = next;
                }
                ScrapHeap_Deallocate((ScrapHeap*)self->unk00, (void*)node);
                *listHead = next;
            }
        } while ((self->unk38)-- != 1);
    } else {
        next = *listHead;
    }
    // full walk: release every remaining node in the chain
    if (next) {
        do {
            nextNode = ((Struct_14107a4e0_next*)next)->unk900;
            if (next == (u64)self->unk18) {
                self->unk28 = 0;
                self->unk30 = 0;
                self->listHead = listHead;
                self->unk18 = 0;
            } else {
                self->unk30 = nextNode;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->unk00, (void*)next);
            *listHead = nextNode;
            next = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->unk18 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    // release the separate pending chain rooted at self + 0x20
    if (self->unk20) {
        do {
            pending = self->unk20;
            pendingNext = ((Struct_14107a4e0_next*)pending)->unk900;
            ScrapHeap_Deallocate((ScrapHeap*)self->unk00, (void*)pending);
            self->unk20 = pendingNext;
        } while (pendingNext);
    }
    ScrapHeapAllocator_Dtor();
}
