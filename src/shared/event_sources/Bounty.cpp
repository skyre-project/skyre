// Bounty: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Bounty)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESFaction;
namespace {
// Bounty::Event
struct Event {
    const TESFaction* faction;  // 00  src: GUESS (medium)
    int oldBounty;  // 08  src: GUESS (medium)
    int newBounty;  // 0C  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_72320(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772320: BSTArray::erase

// sub_1407696a0  name: BSTArray<BSTEventSink<Bounty::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407696a0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076f860  name: BSTEventSource<Bounty::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076f860(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407696a0>(sink);
}

// sub_140773250  name: BSTEventSource<Bounty::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773250(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407696a0, BSTArrayBase_RemoveRange_72320>(sink);
}

// sub_14076b6d0  name: BSTEventSource<Bounty::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076b6d0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407696a0>(event);
}

// sub_14076e8e0  name: Bounty::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076e8e0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e3c0  name: Bounty::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@Bounty@@)
extern "C" void sub_14073e3c0(Sink* sink) throw(...) {
    sub_14076f860(sub_14076e8e0(), sink);
}

// sub_14073e3f0  name: Bounty::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@Bounty@@)
extern "C" void sub_14073e3f0(Sink* sink) throw(...) {
    sub_140773250(sub_14076e8e0(), sink);
}

// sub_140762430  name: Bounty::NotifyOfBountyChange  // src: LE_MAP (confidence: high: ?NotifyOfBountyChange@Bounty@@)
extern "C" void sub_140762430(const TESFaction* faction, int oldBounty, int newBounty) throw(...) {
    const Event event = {faction, oldBounty, newBounty};
    sub_14076b6d0(sub_14076e8e0(), &event);
}
