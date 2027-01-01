// DaysPassed: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@DaysPassed)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// DaysPassed::Event
struct Event {
    int days;  // 00  src: GUESS (medium)
};
}

extern "C" void ListenerSet_RemoveRange_47330(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140647330: BSTArray::erase

// sub_140646dd0  name: BSTArray<BSTEventSink<DaysPassed::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140646dd0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406471b0  name: BSTEventSource<DaysPassed::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406471b0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140646dd0>(sink);
}

// sub_140647390  name: BSTEventSource<DaysPassed::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140647390(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140646dd0, ListenerSet_RemoveRange_47330>(sink);
}

// sub_140646e80  name: BSTEventSource<DaysPassed::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140646e80(Source* self, const void* event) throw(...) {
    self->Notify<sub_140646dd0>(event);
}

// sub_1406470c0  name: DaysPassed::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406470c0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140645c20  name: DaysPassed::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@DaysPassed@@)
extern "C" void sub_140645c20(Sink* sink) throw(...) {
    sub_1406471b0(sub_1406470c0(), sink);
}

// sub_140645c50  name: DaysPassed::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@DaysPassed@@)
extern "C" void sub_140645c50(Sink* sink) throw(...) {
    sub_140647390(sub_1406470c0(), sink);
}

// sub_140646cc0  name: DaysPassed::NotifyOfDaysPassed  // src: LE_MAP (confidence: high: ?NotifyOfDaysPassed@DaysPassed@@)
extern "C" void sub_140646cc0(int days) throw(...) {
    const Event event = {days};
    sub_140646e80(sub_1406470c0(), &event);
}
