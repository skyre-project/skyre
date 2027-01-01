// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_Erase_cca20(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140ecca20: BSTArray::erase

// sub_140eca890  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140eca890(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140ecc8a0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ecc8a0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140eca890>(sink);
}

// sub_140ecd110  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ecd110(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140eca890, BSTArrayBase_Erase_cca20>(sink);
}
