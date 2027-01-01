// FinePaid: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@FinePaid)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// FinePaid::Event
struct Event {
    unsigned int gold;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_723e0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407723e0: BSTArray::erase

// sub_140769780  name: BSTArray<BSTEventSink<FinePaid::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769780(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076fb60  name: BSTEventSource<FinePaid::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076fb60(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769780>(sink);
}

// sub_140773570  name: BSTEventSource<FinePaid::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773570(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769780, BSTArrayBase_RemoveRange_723e0>(sink);
}

// sub_14076bb50  name: BSTEventSource<FinePaid::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076bb50(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769780>(event);
}

// sub_14076eac0  name: FinePaid::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076eac0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e2a0  name: FinePaid::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@FinePaid@@)
extern "C" void sub_14073e2a0(Sink* sink) throw(...) {
    sub_14076fb60(sub_14076eac0(), sink);
}

// sub_14073e2d0  name: FinePaid::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@FinePaid@@)
extern "C" void sub_14073e2d0(Sink* sink) throw(...) {
    sub_140773570(sub_14076eac0(), sink);
}

// sub_1407623a0  name: FinePaid::NotifyOfFinePaid  // src: LE_MAP (confidence: high: ?NotifyOfFinePaid@FinePaid@@)
extern "C" void sub_1407623a0(unsigned int gold) throw(...) {
    const Event event = {gold};
    sub_14076bb50(sub_14076eac0(), &event);
}
