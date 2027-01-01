// LocationCleared: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@LocationCleared)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// LocationCleared::Event
struct Event {};
}

extern "C" void BSTArray_RemoveRange_9df90(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14029df90: BSTArray::erase

// sub_14029cd80  name: BSTArray<BSTEventSink<LocationCleared::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14029cd80(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14029d390  name: BSTEventSource<LocationCleared::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14029d390(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14029cd80>(sink);
}

// sub_14029e1f0  name: BSTEventSource<LocationCleared::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14029e1f0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14029cd80, BSTArray_RemoveRange_9df90>(sink);
}

// sub_14029d060  name: BSTEventSource<LocationCleared::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14029d060(Source* self, const void* event) throw(...) {
    self->Notify<sub_14029cd80>(event);
}

// sub_14029d2a0  name: LocationCleared::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14029d2a0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140298090  name: LocationCleared::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@LocationCleared@@)
extern "C" void sub_140298090(Sink* sink) throw(...) {
    sub_14029d390(sub_14029d2a0(), sink);
}

// sub_1402980c0  name: LocationCleared::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@LocationCleared@@)
extern "C" void sub_1402980c0(Sink* sink) throw(...) {
    sub_14029e1f0(sub_14029d2a0(), sink);
}

// sub_14029bc00  name: LocationCleared::Notify  // src: LE_MAP (confidence: high: ?Notify@LocationCleared@@)
extern "C" void sub_14029bc00() throw(...) {
    Event event;
    sub_14029d060(sub_14029d2a0(), &event);
}
