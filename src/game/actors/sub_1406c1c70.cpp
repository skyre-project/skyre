// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: medium) (takes a sink under a recursive lock, adds it to pending-add or sink list, removes it from pending-re)
// sub_1406c1c70 -- event-source Register(sink): under the source's recursive lock, add `sink` to the pending-add list
// (when a dispatch is in progress, +0x50 set) or straight to the sink list, unless already present; then drop it from the
// pending-remove list if it was queued there.
#include "event_source_array_find.h"
extern "C" void BSTArray_push_back_bcd50(void*, void*);  // 1406bcd50
extern "C" void sub_1406c1c70(Src* s /* src: GUESS (high) */, unsigned long long sink /* src: GUESS (medium) */) {
    if (!sink) return;
    unsigned long long sinkSlot = sink;  // copy whose address is passed to the append helper  // src: GUESS (low)
    EvLock g;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&g.l, &s->lock);
    Arr* tgt;  // src: GUESS (medium)
    if (s->busy) {
        tgt = &s->adds;
        if (FindZ(tgt, sink) != 0xFFFFFFFF) goto after;
    } else {
        tgt = &s->sinks;
        if (FindZ(tgt, sink) != 0xFFFFFFFF) goto after;
    }
    BSTArray_push_back_bcd50(tgt, &sinkSlot);
after:
    unsigned remIdx = FindZ(&s->rems, sink);  // src: GUESS (medium)
    if (remIdx != 0xFFFFFFFF) {
        unsigned remCount = s->rems.size;  // src: GUESS (medium)
        unsigned removeCount = 1;  // src: GUESS (low)
        unsigned tailCount = remCount - remIdx - 1;  // src: GUESS (low)
        if (tailCount < removeCount) removeCount = tailCount;
        BSTArrayBase_MoveItems(&s->rems.size, s->rems.data, remIdx, remCount - removeCount, removeCount, 8);
        s->rems.size--;
    }
}
