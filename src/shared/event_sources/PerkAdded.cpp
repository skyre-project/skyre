// PerkAdded: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@PerkAdded)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct BGSPerk;
namespace {
// PerkAdded::Event
struct Event {
    const Actor* actor;  // 00  src: GUESS (medium)
    const BGSPerk* perk;  // 08  src: GUESS (medium)
    unsigned char rank;  // 10  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_98af0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140398af0: BSTArray::erase

// sub_1403983b0  name: BSTArray<BSTEventSink<PerkAdded::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403983b0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140398910  name: BSTEventSource<PerkAdded::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140398910(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403983b0>(sink);
}

// sub_140398b50  name: BSTEventSource<PerkAdded::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140398b50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403983b0, BSTArrayBase_RemoveRange_98af0>(sink);
}

// sub_1403985e0  name: BSTEventSource<PerkAdded::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1403985e0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1403983b0>(event);
}

// sub_140398820  name: PerkAdded::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140398820() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1403958a0  name: PerkAdded::RegisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1403958a0(Sink* sink) throw(...) {
    sub_140398910(sub_140398820(), sink);
}

// sub_1403958d0  name: PerkAdded::UnregisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1403958d0(Sink* sink) throw(...) {
    sub_140398b50(sub_140398820(), sink);
}

// sub_140395900  name: PerkAdded::NotifyOfAddedPerk  // src: LE_MAP (confidence: high: ?NotifyOfAddedPerk@PerkAdded@@)
extern "C" void sub_140395900(const Actor* actor, const BGSPerk* perk, unsigned char rank) throw(...) {
    const Event event = {actor, perk, rank};
    sub_1403985e0(sub_140398820(), &event);
}
