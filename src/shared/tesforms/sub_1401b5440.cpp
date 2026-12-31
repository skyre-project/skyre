// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: high) (null check, lock guard, adds to sinks or pendingAdd while notifying, cancels pendingDel entry)
// sub_1401b5440 -- BSTEventSource::AddEventSink: register `sink` (ignored if null).
// While the source is notifying the registration is parked in the pending-add list; any
// pending removal of the same sink is cancelled.
#include "types/SystemEventAdapter.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
using namespace h11;

extern "C" unsigned int BSTArray_push_back_b4780(void* arr, void* pItem);  // 1401b4780: BSTArray_Append (BSTArray<T*>::push_back) // src: GUESS (high)

extern "C" void sub_1401b5440(EventSource* self, SystemEventAdapter* sink /* src: GUESS (high) */) {
    if (sink == 0) return;
    SystemEventAdapter* item = sink;  // copy so push_back gets a stable slot // src: GUESS (medium)
    RecLockGuard guard(&self->lock);  // src: GUESS (high)

    SinkArr* dst = self->notifying == 0 ? &self->sinks : &self->pendingAdd;  // src: GUESS (medium)
    if (IndexOf(*dst, sink) == -1)
        BSTArray_push_back_b4780(dst, &item);

    int idx = IndexOf(self->pendingDel, sink);  // src: GUESS (medium)
    if (idx != -1) {
        uint n = self->pendingDel.size;  // src: GUESS (medium)
        uint tail = n - idx != 1;  // src: GUESS (low)
        BSTArrayBase_MoveItems((ulonglong)&self->pendingDel.size, (ulonglong)self->pendingDel.data, idx, n - tail, tail, 8);  // ArrayBase::MoveElements
        self->pendingDel.size = self->pendingDel.size - 1;
    }
}
