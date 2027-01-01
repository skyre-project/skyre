// BSTEventSource<BSThreadEvent::ThreadEvent>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_T_Erase(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140cebae0: BSTArray::erase

// sub_140ceb670  name: BSTArray<BSTEventSink<BSThreadEvent::ThreadEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140ceb670(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140ceb960  name: BSTEventSource<BSThreadEvent::ThreadEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ceb960(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140ceb670>(sink);
}

// sub_140cebb40  name: BSTEventSource<BSThreadEvent::ThreadEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140cebb40(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140ceb670, BSTArray_T_Erase>(sink);
}

// sub_140ceb720  name: BSTEventSource<BSThreadEvent::ThreadEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140ceb720(Source* self, const void* event) throw(...) {
    self->Notify<sub_140ceb670>(event);
}
