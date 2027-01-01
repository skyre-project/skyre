// ItemCrafted: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ItemCrafted)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESBoundObject;
namespace {
// ItemCrafted::Event
struct Event {
    const TESBoundObject* item;  // 00  src: COMMONLIB
    bool unk08;  // 08  src: COMMONLIB
    bool unk09;  // 09  src: COMMONLIB
    bool unk0A;  // 0A  src: COMMONLIB
};
}

extern "C" void ListenerSet_RemoveRange_24ec0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140924ec0: BSTArray::erase

// sub_14091e6e0  name: BSTArray<BSTEventSink<ItemCrafted::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14091e6e0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140924a40  name: BSTEventSource<ItemCrafted::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140924a40(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14091e6e0>(sink);
}

// sub_140926df0  name: BSTEventSource<ItemCrafted::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140926df0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14091e6e0, ListenerSet_RemoveRange_24ec0>(sink);
}

// sub_1409242d0  name: BSTEventSource<ItemCrafted::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409242d0(Source* self, const void* event) throw(...) {
    self->Notify<sub_14091e6e0>(event);
}

// sub_140924920  name: ItemCrafted::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140924920() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140915fe0  name: ItemCrafted::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ItemCrafted@@)
extern "C" void sub_140915fe0(Sink* sink) throw(...) {
    sub_140924a40(sub_140924920(), sink);
}

// sub_140916010  name: ItemCrafted::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ItemCrafted@@)
extern "C" void sub_140916010(Sink* sink) throw(...) {
    sub_140926df0(sub_140924920(), sink);
}

// sub_1409169d0  name: ItemCrafted::NotifyOfItemCrafted  // src: LE_MAP (confidence: high: ?NotifyOfItemCrafted@ItemCrafted@@)
extern "C" void sub_1409169d0(const TESBoundObject* item, bool unk08, bool unk09, bool unk0A) throw(...) {
    const Event event = {item, unk08, unk09, unk0A};
    sub_1409242d0(sub_140924920(), &event);
}
