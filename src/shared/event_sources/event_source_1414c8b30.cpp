// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1414cd210(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_1414c8b30  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1414c8b30(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1414cb0a0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1414cb0a0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1414c8b30, InlineAutoLock>(sink);
}

// sub_1414cda10  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1414cda10(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1414c8b30, sub_1414cd210, InlineAutoLock>(sink);
}
