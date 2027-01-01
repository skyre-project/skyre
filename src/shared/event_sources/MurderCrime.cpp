// MurderCrime: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@MurderCrime)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// MurderCrime::Event
struct Event {};
}

extern "C" void BSTArrayBase_RemoveRange_c2880(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2880: BSTArray::erase

// sub_1406bcb90  name: BSTArray<BSTEventSink<MurderCrime::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcb90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c38c0  name: BSTEventSource<MurderCrime::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c38c0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcb90, BSTArrayBase_RemoveRange_c2880>(sink);
}

// sub_1406bfb70  name: BSTEventSource<MurderCrime::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bfb70(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bcb90>(event);
}

// sub_1406c1af0  name: BSTEventSource<MurderCrime::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1af0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcb90>(sink);
}

// sub_1406c1080  name: MurderCrime::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c1080() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fac0  name: MurderCrime::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@MurderCrime@@)
extern "C" void sub_14066fac0(Sink* sink) throw(...) {
    sub_1406c1af0(sub_1406c1080(), sink);
}

// sub_14066faf0  name: MurderCrime::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@MurderCrime@@)
extern "C" void sub_14066faf0(Sink* sink) throw(...) {
    sub_1406c38c0(sub_1406c1080(), sink);
}

// sub_1406b7200  name: MurderCrime::NotifyOfMurderCrime  // src: LE_MAP (confidence: high: ?NotifyOfMurderCrime@MurderCrime@@)
extern "C" void sub_1406b7200() throw(...) {
    Event event;
    sub_1406bfb70(sub_1406c1080(), &event);
}
