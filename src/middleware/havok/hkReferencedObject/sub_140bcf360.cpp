// name: BShkbAnimationGraph::ApplyBoundChannels  // src: GUESS (confidence: low) (goes over the records, copies and releases an entry for each, then clears the pointer array at +0x1B0)
// sub_140bcf360: per-entry copy/release loop over a2 records, then clears the a1+0x1B0 pointer array.
#include "types/Actor.h"
#include "types/BShkbAnimationGraph.h"

namespace {
// Struct_140bcf360_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf360_v6 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcf360_v6) == 0x10, "Struct_140bcf360_v6 layout");
}

namespace {
// Struct_140bcf360_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcf360_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bcf360_unk08_el) == 0x10, "Struct_140bcf360_unk08_el layout");
}

namespace {
// Struct_140bcf360_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcf360_rec {
    unsigned char _pad_0[0x8];
    Struct_140bcf360_unk08_el* events;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int eventCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bcf360_rec) == 0x20, "Struct_140bcf360_rec layout");
}

namespace {
// Struct_140bcf360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcf360_self {
    unsigned char _pad_0[0x68];
    unsigned char eventListeners[0x140];         // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int allocState;                         // 1A8  src: GUESS (low)
    unsigned char _pad_1AC[0x4];
    unsigned char pendingReferences[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int pendingCount;                // 1B8  src: GUESS (low)
    unsigned char _pad_1BC[0x4];
};
static_assert(sizeof(Struct_140bcf360_self) == 0x1C0, "Struct_140bcf360_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void BSTEventSource_Notify_fa4b0(void* self, void* arg);  // 1402fa4b0

namespace {
// BSAnimationGraphEvent {BSFixedString tag; TESObjectREFR* holder; BSFixedString payload;} -- ONE stack object
// (retail rsp+0x28/+0x30/+0x38). The payload used to be a separate local, so listeners read stack garbage at
// event+0x10: the run crash (payload 1 -> sub_140eb1040 fault via sub_1408f9fd0).
struct AnimGraphEvent {
    void* tag;
    void* holder;
    void* payload;
};
static_assert(sizeof(AnimGraphEvent) == 0x18, "BSAnimationGraphEvent size");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140bcf360(Struct_140bcf360_self* graphState /* src: GUESS (low) */, Struct_140bcf360_rec* eventBatch /* src: GUESS (low) */) {
    BShkbAnimationGraph* const self_ = (BShkbAnimationGraph*)graphState;
    Struct_140bcf360_self* self = graphState;
    Struct_140bcf360_rec* rec = eventBatch;
    unsigned int i = 0;
    for (; i < rec->eventCount; ++i) {
        Actor* actorRef = self_->holder;
        Struct_140bcf360_v6* eventEntry = (Struct_140bcf360_v6*)(rec->events)[(size_t)i].unk00;
        AnimGraphEvent ev;
        BSFixedString_ctor_b1040(&ev.tag, (void* const*)eventEntry);
        ev.holder = actorRef;
        BSFixedString_ctor_b1040(&ev.payload, (void* const*)&eventEntry->payload);
        BSTEventSource_Notify_fa4b0(&self->eventListeners, &ev);
        ((void (*)(void*))BSFixedString_Release)(&ev.payload);
        ((void (*)(void*))BSFixedString_Release)(&ev.tag);
    }
    int allocState = self->allocState;
    void** slotPtr = (void**)&self->pendingReferences;
    long long result = (long long)&self->pendingReferences;
    if (allocState >= 0)
        result = (long long)*slotPtr;
    if (result) {
        if (allocState >= 0)
            slotPtr = (void**)*slotPtr;
        if (self->pendingCount) {
            size_t n = self->pendingCount;
            do {
                if (*slotPtr)
                    hkReferencedObject_RemoveReference((RefObj*)*slotPtr);
                *slotPtr++ = 0;
                --n;
            } while (n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&self->allocState);
        self->pendingCount = 0;
    }
    return result;
}
