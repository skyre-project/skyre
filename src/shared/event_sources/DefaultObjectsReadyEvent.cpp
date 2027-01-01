// DefaultObjectsReadyEvent: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@DefaultObjectsReadyEvent)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14031c2f0: BSTArray::erase

// sub_14031bd90  name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14031bd90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14031be40  name: BSTEventSource<DefaultObjectsReadyEvent::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14031be40(Source* self, const void* event) throw(...) {
    self->Notify<sub_14031bd90>(event);
}

// sub_14031c170  name: BSTEventSource<DefaultObjectsReadyEvent::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14031c170(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14031bd90>(sink);
}

// sub_14031c350  name: BSTEventSource<DefaultObjectsReadyEvent::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14031c350(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14031bd90, BSTArray_RemoveFast>(sink);
}

// sub_14031c080  name: DefaultObjectsReadyEvent::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14031c080() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14031b7d0  name: DefaultObjectsReadyEvent::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@DefaultObjectsReadyEvent@@)
extern "C" void sub_14031b7d0(Sink* sink) throw(...) {
    sub_14031c170(sub_14031c080(), sink);
}

// sub_14031b800  name: DefaultObjectsReadyEvent::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@DefaultObjectsReadyEvent@@)
extern "C" void sub_14031b800(Sink* sink) throw(...) {
    sub_14031c350(sub_14031c080(), sink);
}
