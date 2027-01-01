// TimesTrained: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@TimesTrained)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// TimesTrained::Event
struct Event {};
}

extern "C" void sub_1409869d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140986300  name: BSTArray<BSTEventSink<TimesTrained::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140986300(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140986850  name: BSTEventSource<TimesTrained::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140986850(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140986300>(sink);
}

// sub_140986a30  name: BSTEventSource<TimesTrained::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140986a30(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140986300, sub_1409869d0>(sink);
}

// sub_140986520  name: BSTEventSource<TimesTrained::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140986520(Source* self, const void* event) throw(...) {
    self->Notify<sub_140986300>(event);
}

// sub_140986760  name: TimesTrained::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140986760() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140985330  name: TimesTrained::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@TimesTrained@@)
extern "C" void sub_140985330(Sink* sink) throw(...) {
    sub_140986850(sub_140986760(), sink);
}

// sub_140985360  name: TimesTrained::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@TimesTrained@@)
extern "C" void sub_140985360(Sink* sink) throw(...) {
    sub_140986a30(sub_140986760(), sink);
}

// sub_140986180  name: TimesTrained::NotifyOfTimesTrained  // src: LE_MAP (confidence: high: ?NotifyOfTimesTrained@TimesTrained@@)
extern "C" void sub_140986180() throw(...) {
    Event event;
    sub_140986520(sub_140986760(), &event);
}
