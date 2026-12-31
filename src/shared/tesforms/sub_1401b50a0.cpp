// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (dispatches event to registered sinks via vtable slot 1, with pending add/remove lists and recursive )
// sub_1401b50a0 -- BSTEventSource::SendEvent: deliver `evn` to every registered sink.
// The source tolerates (un)registration while it is notifying: re-entrant adds/removes go
// to pending lists that are folded in around the dispatch loop.  A recursive owner-thread
// lock (held for the whole call) serialises senders.
#include "types/BSTEventSink.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"

// Opaque_1401b50a0_evn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b50a0_evn;
using namespace h11;

extern "C" void BSTArray_push_back_b4710(void* src, void* sink);  // 1401b4710: append sink

namespace {
typedef unsigned long long (*SinkFn)(void* sink, void* evn, void* src);

}

extern "C" ulonglong sub_1401b50a0(EventSource* self, Opaque_1401b50a0_evn* evn /* src: GUESS (high) */) {
    RecLockGuard guard(&self->lock);  // src: GUESS (medium) (RAII lock held for the whole call)
    char wasNotifying = self->notifying;  // src: GUESS (high) (saved to restore after dispatch)
    self->notifying = 1;

    // fold in sinks registered while a previous dispatch was running
    if (wasNotifying == 0 && self->pendingAdd.size != 0) {
        void** end = self->pendingAdd.data + self->pendingAdd.size;  // src: GUESS (high) (end sentinel of pendingAdd)
        for (void** it = self->pendingAdd.data; it != end; ++it)  // src: GUESS (high) (iterator over pendingAdd)
            if (IndexOf(self->sinks, *it) == -1)
                BSTArray_push_back_b4710(self, it);  // retail passes the element's address
        if (self->pendingAdd.data != 0) self->pendingAdd.size = 0;
    }

    ulonglong sinkResult = 0;  // src: GUESS (medium) (last value returned by a sink, becomes the call result)
    if (self->sinks.size != 0) {
        void** end = self->sinks.data + self->sinks.size;  // src: GUESS (high) (end sentinel of sinks)
        for (void** it = self->sinks.data; end != it && (int)sinkResult == 0; ++it) {  // src: GUESS (high) (iterator over sinks, stops on nonzero result)
            if (self->pendingDel.size == 0 || IndexOf(self->pendingDel, *it) == -1)
                sinkResult = ((unsigned long long (*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)(*it))->ProcessEvent)(*it, evn, self) & 0xffffffff;
        }
    }

    self->notifying = wasNotifying;
    if (wasNotifying == 0 && self->pendingDel.size != 0) {
        void** end = self->pendingDel.data + self->pendingDel.size;  // src: GUESS (high) (end sentinel of pendingDel)
        for (void** it = self->pendingDel.data; it != end; ++it) {  // src: GUESS (high) (iterator over pendingDel)
            int idx = IndexOf(self->sinks, *it);  // src: GUESS (medium) (index of the sink to remove)
            if (idx != -1) {
                uint count = self->sinks.size;  // src: GUESS (medium) (sink count before removal)
                uint hasTail = count - idx != 1;  // src: GUESS (low) (nonzero when sinks follow the removed index)
                sinkResult = BSTArrayBase_MoveItems((ulonglong)&self->sinks.size, (ulonglong)self->sinks.data, idx, count - hasTail, hasTail, 8);  // src: GUESS (low)
                self->sinks.size = self->sinks.size - 1;
            }
        }
        if (self->pendingDel.data != 0) self->pendingDel.size = 0;
    }
    return sinkResult;  // src: GUESS (low)
}
