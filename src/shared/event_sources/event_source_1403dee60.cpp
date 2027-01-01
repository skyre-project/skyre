// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void ListenerSet_RemoveRange_cc8b0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409cc8b0: BSTArray::erase

// sub_1403dee60  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403dee60(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1409cb930  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409cb930(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403dee60>(sink);
}

// sub_1409ccaa0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409ccaa0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403dee60, ListenerSet_RemoveRange_cc8b0>(sink);
}

// sub_1403dfc60  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1403dfc60(Source* self, const void* event) throw(...) {
    self->Notify<sub_1403dee60>(event);
}
