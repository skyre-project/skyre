// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_3e180(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14063e180: BSTArray::erase

// sub_14063ce90  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14063ce90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14063d8d0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14063d8d0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14063ce90>(sink);
}

// sub_14063e1e0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14063e1e0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14063ce90, BSTArrayBase_RemoveRange_3e180>(sink);
}
