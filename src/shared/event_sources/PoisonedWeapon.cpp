// PoisonedWeapon: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@PoisonedWeapon)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// PoisonedWeapon::Event
struct Event {};
}

extern "C" void RemoveRange_72620(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772620: BSTArray::erase

// sub_140769a20  name: BSTArray<BSTEventSink<PoisonedWeapon::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769a20(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770460  name: BSTEventSource<PoisonedWeapon::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770460(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769a20>(sink);
}

// sub_140773ed0  name: BSTEventSource<PoisonedWeapon::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773ed0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769a20, RemoveRange_72620>(sink);
}

// sub_14076c8d0  name: BSTEventSource<PoisonedWeapon::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076c8d0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769a20>(event);
}

// sub_14076f060  name: PoisonedWeapon::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f060() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e4e0  name: PoisonedWeapon::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@PoisonedWeapon@@)
extern "C" void sub_14073e4e0(Sink* sink) throw(...) {
    sub_140770460(sub_14076f060(), sink);
}

// sub_14073e510  name: PoisonedWeapon::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@PoisonedWeapon@@)
extern "C" void sub_14073e510(Sink* sink) throw(...) {
    sub_140773ed0(sub_14076f060(), sink);
}

// sub_1407624c0  name: PoisonedWeapon::NotifyOfPoisonedWeapon  // src: LE_MAP (confidence: high: ?NotifyOfPoisonedWeapon@PoisonedWeapon@@)
extern "C" void sub_1407624c0() throw(...) {
    Event event;
    sub_14076c8d0(sub_14076f060(), &event);
}
