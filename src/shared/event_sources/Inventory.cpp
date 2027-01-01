// Inventory: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Inventory)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct ItemChange;
namespace {
// Inventory::Event
struct Event {
    const Actor* owner;  // 00  src: COMMONLIB (objRefr)
    const ItemChange* item;  // 08  src: COMMONLIB (entryData)
    int newCount;  // 10  src: COMMONLIB
    int oldCount;  // 14  src: COMMONLIB (prevCount)
};
}

extern "C" void ListenerSet_RemoveRange_42080(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140242080: BSTArray::erase

// sub_140240830  name: BSTArray<BSTEventSink<Inventory::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140240830(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140241b90  name: BSTEventSource<Inventory::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140241b90(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140240830>(sink);
}

// sub_1402420e0  name: BSTEventSource<Inventory::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402420e0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140240830, ListenerSet_RemoveRange_42080>(sink);
}

// sub_1402411a0  name: BSTEventSource<Inventory::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1402411a0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140240830>(event);
}

// sub_140241aa0  name: Inventory::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140241aa0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140227e00  name: Inventory::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@Inventory@@)
extern "C" void sub_140227e00(Sink* sink) throw(...) {
    sub_140241b90(sub_140241aa0(), sink);
}

// sub_140227e30  name: Inventory::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@Inventory@@)
extern "C" void sub_140227e30(Sink* sink) throw(...) {
    sub_1402420e0(sub_140241aa0(), sink);
}

// sub_14023f880  name: Inventory::NotifyOfItemChange  // src: LE_MAP (confidence: high: ?NotifyOfItemChange@Inventory@@)
extern "C" void sub_14023f880(const Actor* owner, const ItemChange* item, int newCount, int oldCount) throw(...) {
    const Event event = {owner, item, newCount, oldCount};
    sub_1402411a0(sub_140241aa0(), &event);
}
