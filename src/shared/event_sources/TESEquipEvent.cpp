// BSTEventSource<TESEquipEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void hkArrayBase_RemoveRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f6890: BSTArray::erase

// sub_1406bcce0  name: BSTArray<BSTEventSink<TESEquipEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcce0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c0230  name: BSTEventSource<TESEquipEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406c0230(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bcce0>(event);
}

// sub_1409f3160  name: BSTEventSource<TESEquipEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f3160(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcce0, InlineAutoLock>(sink);
}

// sub_1409f87b0  name: BSTEventSource<TESEquipEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f87b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcce0, hkArrayBase_RemoveRange, InlineAutoLock>(sink);
}
