// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (header comment names the function)
// sub_1401b4e50 -- BSTEventSource::SendEvent: deliver `evn` to every registered sink.
// The source tolerates (un)registration while it is notifying: re-entrant adds/removes go
// to pending lists that are folded in around the dispatch loop.  A recursive owner-thread
// lock (held for the whole call) serialises senders.
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"

// Opaque_1401b4e50_evn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b4e50_evn;
using namespace h11;

extern "C" unsigned int BSTArray_PushBackPointer_b46a0(void* src, void* sink);  // 1401b46a0: append sink

namespace {
typedef unsigned long long (*SinkFn)(void* sink, void* evn, void* src);

}

extern "C" ulonglong sub_1401b4e50(EventSource* self, Opaque_1401b4e50_evn* evn /* src: GUESS (high) (header comment: deliver `evn`) */) {
    RecLockGuard guard(&self->lock);  // src: GUESS (medium) (scoped recursive lock for the call)
    char wasNotifying = self->notifying;  // src: GUESS (high) (saved flag restored at exit)
    self->notifying = 1;

    // fold in sinks registered while a previous dispatch was running
    if (wasNotifying == 0 && self->pendingAdd.size != 0) {
        void** end = self->pendingAdd.data + self->pendingAdd.size;  // src: GUESS (high) (end of pendingAdd range)
        for (void** it = self->pendingAdd.data; it != end; ++it)  // src: GUESS (high) (iterator over pendingAdd)
            if (IndexOf(self->sinks, *it) == -1)
                BSTArray_PushBackPointer_b46a0(self, it);  // retail passes the element's address
        if (self->pendingAdd.data != 0) self->pendingAdd.size = 0;
    }

    ulonglong result = 0;  // src: GUESS (medium) (last sink's return value, also the loop stop flag)
    if (self->sinks.size != 0) {
        void** end = self->sinks.data + self->sinks.size;  // src: GUESS (high) (end of sinks range)
        for (void** it = self->sinks.data; end != it && (int)result == 0; ++it) {  // src: GUESS (high) (iterator over sinks)
            if (self->pendingDel.size == 0 || IndexOf(self->pendingDel, *it) == -1)
                result = ((SinkFn)(*(void***)*it)[1])(*it, evn, self) & 0xffffffff;
        }
    }

    self->notifying = wasNotifying;
    if (wasNotifying == 0 && self->pendingDel.size != 0) {
        void** end = self->pendingDel.data + self->pendingDel.size;  // src: GUESS (high) (end of pendingDel range)
        for (void** it = self->pendingDel.data; it != end; ++it) {  // src: GUESS (high) (iterator over pendingDel)
            int idx = IndexOf(self->sinks, *it);  // src: GUESS (medium) (index of sink to remove)
            if (idx != -1) {
                uint n = self->sinks.size;  // src: GUESS (medium) (sink count before removal)
                uint tail = n - idx != 1;  // src: GUESS (low) (elements after idx to shift)
                result = BSTArrayBase_MoveItems((ulonglong)&self->sinks.size, (ulonglong)self->sinks.data, idx, n - tail, tail, 8);  // MoveElements: close the gap left by removal
                self->sinks.size = self->sinks.size - 1;
            }
        }
        if (self->pendingDel.data != 0) self->pendingDel.size = 0;
    }
    return result;
}
