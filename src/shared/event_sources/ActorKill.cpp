// ActorKill: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ActorKill)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// ActorKill::Event
struct Event {
    const Actor* killer;  // 00  src: COMMONLIB
    const Actor* victim;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArrayBase_RemoveRange_c26a0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c26a0: BSTArray::erase

// sub_1406bc960  name: BSTArray<BSTEventSink<ActorKill::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bc960(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c30f0  name: BSTEventSource<ActorKill::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c30f0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bc960, BSTArrayBase_RemoveRange_c26a0>(sink);
}

// sub_1406bf030  name: BSTEventSource<ActorKill::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bf030(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bc960>(event);
}

// sub_1406c1370  name: BSTEventSource<ActorKill::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1370(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bc960>(sink);
}

// sub_1406c0bd0  name: ActorKill::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0bd0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fa00  name: ActorKill::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ActorKill@@)
extern "C" void sub_14066fa00(Sink* sink) throw(...) {
    sub_1406c1370(sub_1406c0bd0(), sink);
}

// sub_14066fa30  name: ActorKill::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ActorKill@@)
extern "C" void sub_14066fa30(Sink* sink) throw(...) {
    sub_1406c30f0(sub_1406c0bd0(), sink);
}

// sub_1406b7130  name: ActorKill::NotifyOfKill  // src: LE_MAP (confidence: high: ?NotifyOfKill@ActorKill@@)
extern "C" void sub_1406b7130(const Actor* killer, const Actor* victim) throw(...) {
    const Event event = {killer, victim};
    sub_1406bf030(sub_1406c0bd0(), &event);
}
