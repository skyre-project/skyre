// BSTEventSource<BSSysMonFrameCaptured>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast_96df0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 141596df0: BSTArray::erase

// sub_1415967f0  name: BSTArray<BSTEventSink<BSSysMonFrameCaptured>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1415967f0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_141596c70  name: BSTEventSource<BSSysMonFrameCaptured>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_141596c70(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1415967f0>(sink);
}

// sub_141596e50  name: BSTEventSource<BSSysMonFrameCaptured>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_141596e50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1415967f0, BSTArray_RemoveFast_96df0>(sink);
}

// sub_141596a30  name: BSTEventSource<BSSysMonFrameCaptured>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_141596a30(Source* self, const void* event) throw(...) {
    self->Notify<sub_1415967f0>(event);
}
