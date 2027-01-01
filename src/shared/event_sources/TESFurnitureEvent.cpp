// BSTEventSource<TESFurnitureEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1407b4cb0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140735af0  name: BSTArray<BSTEventSink<TESFurnitureEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140735af0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407b49d0  name: BSTEventSource<TESFurnitureEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407b49d0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140735af0>(sink);
}

// sub_1407b5680  name: BSTEventSource<TESFurnitureEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407b5680(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140735af0, sub_1407b4cb0>(sink);
}
