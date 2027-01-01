// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_728c0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407728c0: BSTArray::erase

// sub_14024a730  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14024a730(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770ee0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770ee0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14024a730>(sink);
}

// sub_1407749c0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407749c0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14024a730, BSTArrayBase_RemoveRange_728c0>(sink);
}

// sub_14024aa30  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14024aa30(Source* self, const void* event) throw(...) {
    self->Notify<sub_14024a730>(event);
}
