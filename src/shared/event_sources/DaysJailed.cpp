// DaysJailed: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@DaysJailed)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// DaysJailed::Event
struct Event {
    int days;  // 00  src: GUESS (medium)
};
}

extern "C" void sub_140772380(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140769710  name: BSTArray<BSTEventSink<DaysJailed::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769710(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076f9e0  name: BSTEventSource<DaysJailed::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076f9e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769710>(sink);
}

// sub_1407733e0  name: BSTEventSource<DaysJailed::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407733e0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769710, sub_140772380>(sink);
}

// sub_14076b910  name: BSTEventSource<DaysJailed::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076b910(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769710>(event);
}

// sub_14076e9d0  name: DaysJailed::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076e9d0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e540  name: DaysJailed::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@DaysJailed@@)
extern "C" void sub_14073e540(Sink* sink) throw(...) {
    sub_14076f9e0(sub_14076e9d0(), sink);
}

// sub_14073e570  name: DaysJailed::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@DaysJailed@@)
extern "C" void sub_14073e570(Sink* sink) throw(...) {
    sub_1407733e0(sub_14076e9d0(), sink);
}

// sub_1407624f0  name: DaysJailed::NotifyOfDaysJailed  // src: LE_MAP (confidence: high: ?NotifyOfDaysJailed@DaysJailed@@)
extern "C" void sub_1407624f0(int days) throw(...) {
    const Event event = {days};
    sub_14076b910(sub_14076e9d0(), &event);
}
