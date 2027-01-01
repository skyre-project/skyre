// BSTEventSource<TESPackageEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_f6d70(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f6d70: BSTArray::erase

// sub_14071d340  name: BSTArray<BSTEventSink<TESPackageEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14071d340(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14071e7c0  name: BSTEventSource<TESPackageEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14071e7c0(Source* self, const void* event) throw(...) {
    self->Notify<sub_14071d340>(event);
}

// sub_1409f42a0  name: BSTEventSource<TESPackageEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f42a0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14071d340, InlineAutoLock>(sink);
}

// sub_1409f9b30  name: BSTEventSource<TESPackageEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f9b30(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14071d340, BSTArrayBase_RemoveRange_f6d70, InlineAutoLock>(sink);
}
