// AssaultCrime: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@AssaultCrime)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// AssaultCrime::Event
struct Event {};
}

extern "C" void BSTArrayBase_RemoveRange_c2700(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2700: BSTArray::erase

// sub_1406bc9d0  name: BSTArray<BSTEventSink<AssaultCrime::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bc9d0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c3280  name: BSTEventSource<AssaultCrime::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c3280(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bc9d0, BSTArrayBase_RemoveRange_c2700>(sink);
}

// sub_1406bf270  name: BSTEventSource<AssaultCrime::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bf270(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bc9d0>(event);
}

// sub_1406c14f0  name: BSTEventSource<AssaultCrime::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c14f0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bc9d0>(sink);
}

// sub_1406c0cc0  name: AssaultCrime::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0cc0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fa60  name: AssaultCrime::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@AssaultCrime@@)
extern "C" void sub_14066fa60(Sink* sink) throw(...) {
    sub_1406c14f0(sub_1406c0cc0(), sink);
}

// sub_14066fa90  name: AssaultCrime::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@AssaultCrime@@)
extern "C" void sub_14066fa90(Sink* sink) throw(...) {
    sub_1406c3280(sub_1406c0cc0(), sink);
}

// sub_1406b71d0  name: AssaultCrime::NotifyOfAssaultCrime  // src: LE_MAP (confidence: high: ?NotifyOfAssaultCrime@AssaultCrime@@)
extern "C" void sub_1406b71d0() throw(...) {
    Event event;
    sub_1406bf270(sub_1406c0cc0(), &event);
}
