// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveRange_857d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1404857d0: BSTArray::erase

// sub_140485460  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140485460(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140485830  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140485830(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140485460, BSTArray_RemoveRange_857d0>(sink);
}

// sub_1405c2d10  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1405c2d10(Source* self, const void* event) throw(...) {
    self->Notify<sub_140485460>(event);
}

// sub_140485650  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140485650(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140485460>(sink);
}
