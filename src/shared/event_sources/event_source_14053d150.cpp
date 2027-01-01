// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void ScriptArray_RemoveRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409cc850: BSTArray::erase

// sub_14053d150  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14053d150(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1409cc910  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409cc910(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14053d150, ScriptArray_RemoveRange>(sink);
}

// sub_14071f010  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14071f010(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14053d150>(sink);
}
