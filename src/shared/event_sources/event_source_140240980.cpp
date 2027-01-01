// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveRange_f7490(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f7490: BSTArray::erase

// sub_140240980  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140240980(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140241860  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140241860(Source* self, const void* event) throw(...) {
    self->Notify<sub_140240980>(event);
}

// sub_1409f5b10  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f5b10(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140240980, InlineAutoLock>(sink);
}

// sub_1409fb7b0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fb7b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140240980, BSTArray_RemoveRange_f7490, InlineAutoLock>(sink);
}
