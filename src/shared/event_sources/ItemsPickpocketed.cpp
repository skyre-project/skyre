// ItemsPickpocketed: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ItemsPickpocketed)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// ItemsPickpocketed::Event
struct Event {
    unsigned int count;  // 00  src: COMMONLIB (numItems)
};
}

extern "C" void BSTArray_RemoveRange_15bc0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140915bc0: BSTArray::erase

// sub_140914f30  name: BSTArray<BSTEventSink<ItemsPickpocketed::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140914f30(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140915980  name: BSTEventSource<ItemsPickpocketed::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140915980(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140914f30>(sink);
}

// sub_140915db0  name: BSTEventSource<ItemsPickpocketed::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140915db0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140914f30, BSTArray_RemoveRange_15bc0>(sink);
}

// sub_1409153e0  name: BSTEventSource<ItemsPickpocketed::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409153e0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140914f30>(event);
}

// sub_140915710  name: ItemsPickpocketed::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140915710() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14090fbd0  name: ItemsPickpocketed::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ItemsPickpocketed@@)
extern "C" void sub_14090fbd0(Sink* sink) throw(...) {
    sub_140915980(sub_140915710(), sink);
}

// sub_14090fc00  name: ItemsPickpocketed::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ItemsPickpocketed@@)
extern "C" void sub_14090fc00(Sink* sink) throw(...) {
    sub_140915db0(sub_140915710(), sink);
}

// sub_140913e90  name: ItemsPickpocketed::NotifyOfItemsPickpocketed  // src: LE_MAP (confidence: high: ?NotifyOfItemsPickpocketed@ItemsPickpocketed@@)
extern "C" void sub_140913e90(unsigned int count) throw(...) {
    const Event event = {count};
    sub_1409153e0(sub_140915710(), &event);
}
