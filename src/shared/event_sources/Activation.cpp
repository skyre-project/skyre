// Activation: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Activation)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct TESObjectREFR;
namespace {
// Activation::Event
struct Event {
    const Actor* actor;  // 00  src: GUESS (medium)
    const TESObjectREFR* activated;  // 08  src: GUESS (medium)
};
}

extern "C" void BSTArray_RemoveFast_fbca0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1402fbca0: BSTArray::erase

// sub_1402f9850  name: BSTArray<BSTEventSink<Activation::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402f9850(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1402fa750  name: BSTEventSource<Activation::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1402fa750(Source* self, const void* event) throw(...) {
    self->Notify<sub_1402f9850>(event);
}

// sub_1402fba00  name: BSTEventSource<Activation::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402fba00(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402f9850>(sink);
}

// sub_1402fbf50  name: BSTEventSource<Activation::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402fbf50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402f9850, BSTArray_RemoveFast_fbca0>(sink);
}

// sub_1402fb8f0  name: Activation::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1402fb8f0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1402dd530  name: Activation::RegisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1402dd530(Sink* sink) throw(...) {
    sub_1402fba00(sub_1402fb8f0(), sink);
}

// sub_1402dd560  name: Activation::UnregisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1402dd560(Sink* sink) throw(...) {
    sub_1402fbf50(sub_1402fb8f0(), sink);
}

// sub_1402f7330  name: Activation::NotifyOfActivation  // src: LE_MAP (confidence: high: ?NotifyOfActivation@Activation@@)
extern "C" void sub_1402f7330(const Actor* actor, const TESObjectREFR* activated) throw(...) {
    const Event event = {actor, activated};
    sub_1402fa750(sub_1402fb8f0(), &event);
}
