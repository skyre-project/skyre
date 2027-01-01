// GrandTheftHorse: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@GrandTheftHorse)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// GrandTheftHorse::Event
struct Event {};
}

extern "C" void BSTArray_RemoveRange_c2820(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2820: BSTArray::erase

// sub_1406bcb20  name: BSTArray<BSTEventSink<GrandTheftHorse::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcb20(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c3730  name: BSTEventSource<GrandTheftHorse::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c3730(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcb20, BSTArray_RemoveRange_c2820>(sink);
}

// sub_1406bf930  name: BSTEventSource<GrandTheftHorse::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bf930(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bcb20>(event);
}

// sub_1406c1970  name: BSTEventSource<GrandTheftHorse::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1970(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcb20>(sink);
}

// sub_1406c0f90  name: GrandTheftHorse::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0f90() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fb20  name: GrandTheftHorse::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@GrandTheftHorse@@)
extern "C" void sub_14066fb20(Sink* sink) throw(...) {
    sub_1406c1970(sub_1406c0f90(), sink);
}

// sub_14066fb50  name: GrandTheftHorse::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@GrandTheftHorse@@)
extern "C" void sub_14066fb50(Sink* sink) throw(...) {
    sub_1406c3730(sub_1406c0f90(), sink);
}

// sub_1406b7230  name: GrandTheftHorse::NotifyOfHorseTheft  // src: LE_MAP (confidence: high: ?NotifyOfHorseTheft@GrandTheftHorse@@)
extern "C" void sub_1406b7230() throw(...) {
    Event event;
    sub_1406bf930(sub_1406c0f90(), &event);
}
