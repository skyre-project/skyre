// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void Array_RemoveRange_f67d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f67d0: BSTArray::erase

// sub_1401d6940  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1401d6940(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1401d6b10  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1401d6b10(Source* self, const void* event) throw(...) {
    self->Notify<sub_1401d6940>(event);
}

// sub_1409f2e80  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f2e80(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1401d6940, InlineAutoLock>(sink);
}

// sub_1409f84b0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f84b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1401d6940, Array_RemoveRange_f67d0, InlineAutoLock>(sink);
}
