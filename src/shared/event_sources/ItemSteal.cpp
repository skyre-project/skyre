// ItemSteal: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ItemSteal)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// ItemSteal::Event
struct Event {
    unsigned int count;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_72440(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772440: BSTArray::erase

// sub_1407697f0  name: BSTArray<BSTEventSink<ItemSteal::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407697f0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076fce0  name: BSTEventSource<ItemSteal::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076fce0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407697f0>(sink);
}

// sub_140773700  name: BSTEventSource<ItemSteal::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773700(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407697f0, BSTArrayBase_RemoveRange_72440>(sink);
}

// sub_14076bd90  name: BSTEventSource<ItemSteal::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076bd90(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407697f0>(event);
}

// sub_14076ebb0  name: ItemSteal::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076ebb0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e150  name: ItemSteal::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ItemSteal@@)
extern "C" void sub_14073e150(Sink* sink) throw(...) {
    sub_14076fce0(sub_14076ebb0(), sink);
}

// sub_14073e180  name: ItemSteal::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ItemSteal@@)
extern "C" void sub_14073e180(Sink* sink) throw(...) {
    sub_140773700(sub_14076ebb0(), sink);
}

// sub_14073e1b0  name: ItemSteal::NotifyOfItemSteal  // src: LE_MAP (confidence: high: ?NotifyOfItemSteal@ItemSteal@@)
extern "C" void sub_14073e1b0(unsigned int count) throw(...) {
    const Event event = {count};
    sub_14076bd90(sub_14076ebb0(), &event);
}
