// BSTEventSource<TESScenePhaseEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void TrackedArray_RemoveRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f70d0: BSTArray::erase

// sub_1403ae200  name: BSTArray<BSTEventSink<TESScenePhaseEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403ae200(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1403ae2b0  name: BSTEventSource<TESScenePhaseEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1403ae2b0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1403ae200>(event);
}

// sub_1409f4f90  name: BSTEventSource<TESScenePhaseEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f4f90(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403ae200, InlineAutoLock>(sink);
}

// sub_1409fa8b0  name: BSTEventSource<TESScenePhaseEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fa8b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403ae200, TrackedArray_RemoveRange, InlineAutoLock>(sink);
}
