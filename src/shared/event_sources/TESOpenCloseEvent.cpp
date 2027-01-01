// BSTEventSource<TESOpenCloseEvent>
// The type of the event: src: GUESS (confidence: medium)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void ArrayBase_RemoveRange_f6d10(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f6d10: BSTArray::erase

// sub_1401da3e0  name: BSTArray<BSTEventSink<TESOpenCloseEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1401da3e0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140663730  name: BSTEventSource<TESOpenCloseEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140663730(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1401da3e0>(sink);
}

// sub_1401da520  name: BSTEventSource<TESOpenCloseEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1401da520(Source* self, const void* event) throw(...) {
    self->Notify<sub_1401da3e0>(event);
}

// sub_1409f99b0  name: BSTEventSource<TESOpenCloseEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f99b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1401da3e0, ArrayBase_RemoveRange_f6d10, InlineAutoLock>(sink);
}
