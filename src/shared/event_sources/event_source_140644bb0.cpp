// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveRange_450c0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406450c0: BSTArray::erase

// sub_140644bb0  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140644bb0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140644f40  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140644f40(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140644bb0>(sink);
}

// sub_140645140  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140645140(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140644bb0, BSTArray_RemoveRange_450c0>(sink);
}
