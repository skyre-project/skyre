// Bleedout: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Bleedout)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// Bleedout::Event
struct Event {
    const Actor* actor;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_d1d70(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406d1d70: BSTArray::erase

// sub_1406d0950  name: BSTArray<BSTEventSink<Bleedout::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406d0950(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406d1840  name: BSTEventSource<Bleedout::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d1840(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406d0950>(sink);
}

// sub_1406d1f80  name: BSTEventSource<Bleedout::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d1f80(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406d0950, BSTArrayBase_RemoveRange_d1d70>(sink);
}

// sub_1406d0c70  name: BSTEventSource<Bleedout::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406d0c70(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406d0950>(event);
}

// sub_1406d1570  name: Bleedout::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406d1570() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406c7b30  name: Bleedout::RegisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1406c7b30(Sink* sink) throw(...) {
    sub_1406d1840(sub_1406d1570(), sink);
}

// sub_1406c7b60  name: Bleedout::UnregisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1406c7b60(Sink* sink) throw(...) {
    sub_1406d1f80(sub_1406d1570(), sink);
}

// sub_1406d0240  name: Bleedout::NotifyOfBleedout  // src: LE_MAP (confidence: high: ?NotifyOfBleedout@Bleedout@@)
extern "C" void sub_1406d0240(const Actor* actor) throw(...) {
    const Event event = {actor};
    sub_1406d0c70(sub_1406d1570(), &event);
}
