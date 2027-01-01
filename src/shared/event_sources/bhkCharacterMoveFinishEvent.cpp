// BSTEventSource<bhkCharacterMoveFinishEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void Buffer_RemoveRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2940: BSTArray::erase

// sub_1406bcdc0  name: BSTArray<BSTEventSink<bhkCharacterMoveFinishEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcdc0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c1df0  name: BSTEventSource<bhkCharacterMoveFinishEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1df0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcdc0>(sink);
}

// sub_1406c0470  name: BSTEventSource<bhkCharacterMoveFinishEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406c0470(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bcdc0>(event);
}

// sub_1406c3be0  name: BSTEventSource<bhkCharacterMoveFinishEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c3be0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcdc0, Buffer_RemoveRange>(sink);
}
