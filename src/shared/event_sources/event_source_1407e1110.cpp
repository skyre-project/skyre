// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

// sub_1407e1110  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407e1110(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407e1460  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407e1460(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407e1110>(sink);
}
