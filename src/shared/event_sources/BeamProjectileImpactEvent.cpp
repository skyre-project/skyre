// BSTEventSource<BeamProjectileImpactEvent>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast_4ce40(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14064ce40: BSTArray::erase

// sub_14064c880  name: BSTArray<BSTEventSink<BeamProjectileImpactEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14064c880(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14064ccc0  name: BSTEventSource<BeamProjectileImpactEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14064ccc0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14064c880>(sink);
}

// sub_14064ced0  name: BSTEventSource<BeamProjectileImpactEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14064ced0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14064c880, BSTArray_RemoveFast_4ce40>(sink);
}
