// HoursPassed: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@HoursPassed)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// HoursPassed::Event
struct Event {
    bool sleeping;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_75db0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140975db0: BSTArray::erase

// sub_140975700  name: BSTArray<BSTEventSink<HoursPassed::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140975700(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140975c30  name: BSTEventSource<HoursPassed::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140975c30(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140975700>(sink);
}

// sub_140975e10  name: BSTEventSource<HoursPassed::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140975e10(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140975700, BSTArrayBase_RemoveRange_75db0>(sink);
}

// sub_140975900  name: BSTEventSource<HoursPassed::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140975900(Source* self, const void* event) throw(...) {
    self->Notify<sub_140975700>(event);
}

// sub_140975b40  name: HoursPassed::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140975b40() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140974c20  name: HoursPassed::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@HoursPassed@@)
extern "C" void sub_140974c20(Sink* sink) throw(...) {
    sub_140975c30(sub_140975b40(), sink);
}

// sub_140974c50  name: HoursPassed::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@HoursPassed@@)
extern "C" void sub_140974c50(Sink* sink) throw(...) {
    sub_140975e10(sub_140975b40(), sink);
}

// sub_140975540  name: HoursPassed::NotifyOfHoursPassed  // src: LE_MAP (confidence: high: ?NotifyOfHoursPassed@HoursPassed@@)
extern "C" void sub_140975540(bool sleeping) throw(...) {
    const Event event = {sleeping};
    sub_140975900(sub_140975b40(), &event);
}
