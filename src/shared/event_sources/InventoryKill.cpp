// InventoryKill: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@InventoryKill)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct Projectile;
namespace {
// InventoryKill::Event
struct Event {
    const Actor* killer;  // 00  src: GUESS (medium)
    const Actor* victim;  // 08  src: GUESS (medium)
    const Projectile* projectile;  // 10  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_05730(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140805730: BSTArray::erase

// sub_140804de0  name: BSTArray<BSTEventSink<InventoryKill::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140804de0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1408054b0  name: BSTEventSource<InventoryKill::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1408054b0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140804de0>(sink);
}

// sub_140805860  name: BSTEventSource<InventoryKill::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140805860(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140804de0, BSTArrayBase_RemoveRange_05730>(sink);
}

// sub_140805180  name: BSTEventSource<InventoryKill::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140805180(Source* self, const void* event) throw(...) {
    self->Notify<sub_140804de0>(event);
}

// sub_1408053c0  name: InventoryKill::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1408053c0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1407f6460  name: InventoryKill::RegisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1407f6460(Sink* sink) throw(...) {
    sub_1408054b0(sub_1408053c0(), sink);
}

// sub_1407f6490  name: InventoryKill::UnregisterSink  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" void sub_1407f6490(Sink* sink) throw(...) {
    sub_140805860(sub_1408053c0(), sink);
}

// sub_140803e90  name: InventoryKill::NotifyOfInventoryKill  // src: LE_MAP (confidence: high: ?NotifyOfInventoryKill@InventoryKill@@)
extern "C" void sub_140803e90(const Actor* killer, const Actor* victim, const Projectile* projectile) throw(...) {
    const Event event = {killer, victim, projectile};
    sub_140805180(sub_1408053c0(), &event);
}
