// BSTEventSource<BSRemoteGamepadEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveRange_8(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14093ce10: BSTArray::erase

// sub_14093c300  name: BSTArray<BSTEventSink<BSRemoteGamepadEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14093c300(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14093c990  name: BSTEventSource<BSRemoteGamepadEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14093c990(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14093c300>(sink);
}

// sub_14093d020  name: BSTEventSource<BSRemoteGamepadEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14093d020(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14093c300, BSTArray_RemoveRange_8>(sink);
}
