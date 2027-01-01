// BSTEventSource<MenuOpenCloseEvent>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void ArrayBase_RemoveRange_cd7f0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1403cd7f0: BSTArray::erase

// sub_1403cbf60  name: BSTArray<BSTEventSink<MenuOpenCloseEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403cbf60(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1403ccde0  name: BSTEventSource<MenuOpenCloseEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1403ccde0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403cbf60>(sink);
}

// sub_1403cd9e0  name: BSTEventSource<MenuOpenCloseEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1403cd9e0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403cbf60, ArrayBase_RemoveRange_cd7f0>(sink);
}
