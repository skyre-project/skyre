// FactionRankChange: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@FactionRankChange)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct TESFaction;
namespace {
// FactionRankChange::Event
struct Event {
    const Actor* actor;  // 00  src: GUESS (medium)
    const TESFaction* faction;  // 08  src: GUESS (medium)
    signed char rank;  // 10  src: GUESS (medium)
};
}

extern "C" void ListenerSet_RemoveRange_c27c0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c27c0: BSTArray::erase

// sub_1406bcab0  name: BSTArray<BSTEventSink<FactionRankChange::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcab0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c35a0  name: BSTEventSource<FactionRankChange::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c35a0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcab0, ListenerSet_RemoveRange_c27c0>(sink);
}

// sub_1406bf6f0  name: BSTEventSource<FactionRankChange::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bf6f0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bcab0>(event);
}

// sub_1406c17f0  name: BSTEventSource<FactionRankChange::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c17f0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcab0>(sink);
}

// sub_1406c0ea0  name: FactionRankChange::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0ea0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fbe0  name: FactionRankChange::RegisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_14066fbe0(Sink* sink) throw(...) {
    sub_1406c17f0(sub_1406c0ea0(), sink);
}

// sub_14066fc10  name: FactionRankChange::UnregisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_14066fc10(Sink* sink) throw(...) {
    sub_1406c35a0(sub_1406c0ea0(), sink);
}

// sub_1406b71a0  name: FactionRankChange::NotifyOfFactionRankChange  // src: LE_MAP (confidence: high: ?NotifyOfFactionRankChange@FactionRankChange@@)
extern "C" void sub_1406b71a0(const Actor* actor, const TESFaction* faction, signed char rank) throw(...) {
    const Event event = {actor, faction, rank};
    sub_1406bf6f0(sub_1406c0ea0(), &event);
}
