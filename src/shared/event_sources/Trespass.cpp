// Trespass: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Trespass)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// Trespass::Event
struct Event {
    const Actor* actor;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArray_RemoveFast_c3840(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407c3840: BSTArray::erase

// sub_1407c32d0  name: BSTArray<BSTEventSink<Trespass::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407c32d0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407c36c0  name: BSTEventSource<Trespass::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407c36c0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407c32d0>(sink);
}

// sub_1407c38a0  name: BSTEventSource<Trespass::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407c38a0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407c32d0, BSTArray_RemoveFast_c3840>(sink);
}

// sub_1407c3390  name: BSTEventSource<Trespass::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1407c3390(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407c32d0>(event);
}

// sub_1407c35d0  name: Trespass::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1407c35d0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1407c2d80  name: Trespass::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@Trespass@@)
extern "C" void sub_1407c2d80(Sink* sink) throw(...) {
    sub_1407c36c0(sub_1407c35d0(), sink);
}

// sub_1407c2db0  name: Trespass::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@Trespass@@)
extern "C" void sub_1407c2db0(Sink* sink) throw(...) {
    sub_1407c38a0(sub_1407c35d0(), sink);
}

// sub_1407c2de0  name: Trespass::NotifyOfTrespass  // src: LE_MAP (confidence: high: ?NotifyOfTrespass@Trespass@@)
extern "C" void sub_1407c2de0(const Actor* actor) throw(...) {
    const Event event = {actor};
    sub_1407c3390(sub_1407c35d0(), &event);
}
