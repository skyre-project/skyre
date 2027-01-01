// BSTEventSource<CellAttachDetachEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_EraseRange_640d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406640d0: BSTArray::erase

// sub_140662140  name: BSTArray<BSTEventSink<CellAttachDetachEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140662140(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140663430  name: BSTEventSource<CellAttachDetachEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140663430(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140662140>(sink);
}

// sub_140664500  name: BSTEventSource<CellAttachDetachEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140664500(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140662140, BSTArrayBase_EraseRange_640d0>(sink);
}
