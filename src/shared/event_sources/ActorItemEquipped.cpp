// ActorItemEquipped: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ActorItemEquipped)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct TESBoundObject;
extern "C" const Actor* DAT_1431df300;  // the player
namespace {
// ActorItemEquipped::Event
struct Event {
    const TESBoundObject* item;  // 00  src: GUESS (medium)
    const Actor* actor;  // 08  src: GUESS (medium)
};
}

extern "C" void BSTEventSource_ArrayRemoveRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2640: BSTArray::erase

// sub_1406bc8f0  name: BSTArray<BSTEventSink<ActorItemEquipped::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bc8f0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406bedf0  name: BSTEventSource<ActorItemEquipped::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bedf0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bc8f0>(event);
}

// sub_1406c11f0  name: BSTEventSource<ActorItemEquipped::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c11f0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bc8f0>(sink);
}

// sub_1406c2f60  name: BSTEventSource<ActorItemEquipped::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c2f60(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bc8f0, BSTEventSource_ArrayRemoveRange>(sink);
}

// sub_1406c0ae0  name: ActorItemEquipped::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0ae0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066f9a0  name: ActorItemEquipped::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ActorItemEquipped@@)
extern "C" void sub_14066f9a0(Sink* sink) throw(...) {
    sub_1406c11f0(sub_1406c0ae0(), sink);
}

// sub_14066f9d0  name: ActorItemEquipped::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ActorItemEquipped@@)
extern "C" void sub_14066f9d0(Sink* sink) throw(...) {
    sub_1406c2f60(sub_1406c0ae0(), sink);
}

// sub_1406b70f0  name: ActorItemEquipped::NotifyOfEquip  // src: LE_MAP (confidence: high: ?NotifyOfEquip@ActorItemEquipped@@)
extern "C" void sub_1406b70f0(const TESBoundObject* item, const Actor* actor) throw(...) {
    if (actor && actor == DAT_1431df300) {
        const Event event = {item, actor};
        sub_1406bedf0(sub_1406c0ae0(), &event);
    }
}
