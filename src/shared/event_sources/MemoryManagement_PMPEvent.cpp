// BSTEventSource<MemoryManagement::PMPEvent>
// The type of the event: src: FO4_PDB
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast_df110(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140cdf110: BSTArray::erase

// sub_140cdeba0  name: BSTArray<BSTEventSink<MemoryManagement::PMPEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140cdeba0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140cdef90  name: BSTEventSource<MemoryManagement::PMPEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140cdef90(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140cdeba0>(sink);
}

// sub_140cdf170  name: BSTEventSource<MemoryManagement::PMPEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140cdf170(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140cdeba0, BSTArray_RemoveFast_df110>(sink);
}

// sub_140cdec60  name: BSTEventSource<MemoryManagement::PMPEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140cdec60(Source* self, const void* event) throw(...) {
    self->Notify<sub_140cdeba0>(event);
}

// sub_140cdeea0  name: BSTSingletonImplicit<MemoryManagement::PMPEventSource>::QInstance  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140cdeea0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140cdd120  name: MemoryManagement::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@MemoryManagement@@)
extern "C" void sub_140cdd120(Sink* sink) throw(...) {
    sub_140cdef90(sub_140cdeea0(), sink);
}

// sub_140cdd150  name: MemoryManagement::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@MemoryManagement@@)
extern "C" void sub_140cdd150(Sink* sink) throw(...) {
    sub_140cdf170(sub_140cdeea0(), sink);
}
