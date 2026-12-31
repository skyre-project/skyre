// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: high) (unregisters sink from sinks list, defers removal while notifying, cancels pending add)
// sub_1401b5f10 -- BSTEventSource::RemoveEventSink: unregister `sink` (ignored if null).
// While the source is notifying the removal is parked in the pending-remove list; any
// pending registration of the same sink is cancelled.
#include "types/BSTEventSink.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
using namespace h11;

extern "C" unsigned int BSTArray_push_back_b4780(void* arr, void* pItem);  // 1401b4780: BSTArray<T*>::push_back
extern "C" void sub_1401b5660(void* self, int idx, unsigned int n);  // erase sinks[idx]

extern "C" void sub_1401b5f10(EventSource* self, BSTEventSink* sink) {
    if (sink == 0) return;
    BSTEventSink* item = sink;  // src: GUESS (medium) -- stack copy whose address is passed to push_back
    RecLockGuard guard(&self->lock);  // src: GUESS (medium) -- RAII lock held for the whole removal

    if (self->notifying == 0) {
        int idx = IndexOf(self->sinks, sink);  // src: GUESS (medium) -- index in the live sink list
        if (idx != -1)
            sub_1401b5660(self, idx, 1);
    } else {
        if (IndexOf(self->pendingDel, sink) == -1)
            BSTArray_push_back_b4780(&self->pendingDel, &item);
    }

    int idx = IndexOf(self->pendingAdd, sink);  // src: GUESS (medium) -- index in pending adds
    if (idx != -1) {
        uint n = self->pendingAdd.size;  // src: GUESS (medium) -- element count before removal
        uint tail = n - idx != 1;  // src: GUESS (low) -- number of elements after idx
        BSTArrayBase_MoveItems((ulonglong)&self->pendingAdd.size, (ulonglong)self->pendingAdd.data, idx, n - tail, tail, 8);
        self->pendingAdd.size = self->pendingAdd.size - 1;
    }
}
