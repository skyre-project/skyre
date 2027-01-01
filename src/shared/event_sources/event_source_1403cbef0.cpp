// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_f6fb0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f6fb0: BSTArray::erase

// sub_1403cbef0  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403cbef0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1403ccba0  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1403ccba0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1403cbef0>(event);
}

// sub_1409f4b40  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f4b40(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403cbef0, InlineAutoLock>(sink);
}

// sub_1409fa430  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fa430(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403cbef0, BSTArrayBase_RemoveRange_f6fb0, InlineAutoLock>(sink);
}
