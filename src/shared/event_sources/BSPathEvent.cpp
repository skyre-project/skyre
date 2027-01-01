// BSTEventSource<BSPathEvent>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast_c3010(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409c3010: BSTArray::erase

// sub_1409c2b40  name: BSTArray<BSTEventSink<BSPathEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1409c2b40(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1409c2c00  name: BSTEventSource<BSPathEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409c2c00(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1409c2b40>(sink);
}

// sub_1409c3070  name: BSTEventSource<BSPathEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409c3070(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1409c2b40, BSTArray_RemoveFast_c3010>(sink);
}
