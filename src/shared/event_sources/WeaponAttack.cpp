// WeaponAttack: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@WeaponAttack)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESObjectWEAP;
namespace {
// WeaponAttack::Event
struct Event {
    TESObjectWEAP* weapon;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_727a0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407727a0: BSTArray::erase

// sub_140769be0  name: BSTArray<BSTEventSink<WeaponAttack::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769be0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770a60  name: BSTEventSource<WeaponAttack::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770a60(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769be0>(sink);
}

// sub_140774510  name: BSTEventSource<WeaponAttack::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140774510(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769be0, BSTArrayBase_RemoveRange_727a0>(sink);
}

// sub_14076d1d0  name: BSTEventSource<WeaponAttack::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076d1d0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769be0>(event);
}

// sub_14076f420  name: WeaponAttack::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f420() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e420  name: WeaponAttack::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@WeaponAttack@@)
extern "C" void sub_14073e420(Sink* sink) throw(...) {
    sub_140770a60(sub_14076f420(), sink);
}

// sub_14073e450  name: WeaponAttack::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@WeaponAttack@@)
extern "C" void sub_14073e450(Sink* sink) throw(...) {
    sub_140774510(sub_14076f420(), sink);
}

// sub_140762460  name: WeaponAttack::NotifyOfWeaponAttack  // src: LE_MAP (confidence: high: ?NotifyOfWeaponAttack@WeaponAttack@@)
extern "C" void sub_140762460(TESObjectWEAP* weapon) throw(...) {
    const Event event = {weapon};
    sub_14076d1d0(sub_14076f420(), &event);
}
