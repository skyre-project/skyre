// BSTEventSource<MainStatus::StageEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveRange_64130(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140664130: BSTArray::erase

// sub_1406621b0  name: BSTArray<BSTEventSink<MainStatus::StageEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406621b0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406635b0  name: BSTEventSource<MainStatus::StageEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406635b0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406621b0>(sink);
}

// sub_140664690  name: BSTEventSource<MainStatus::StageEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140664690(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406621b0, BSTArray_RemoveRange_64130>(sink);
}

// sub_1406629f0  name: BSTEventSource<MainStatus::StageEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406629f0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406621b0>(event);
}

// sub_140662e10  name: BSTSingletonImplicit<StageEventSource>::QInstance  // src: GUESS (confidence: medium) (guarded static event source for quest stages; same as ours without the anonymous namespace)
extern "C" __declspec(noinline) Source* sub_140662e10() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14065d100  name: MainStatus::RegisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_14065d100(Sink* sink) throw(...) {
    if (sink)
        sub_1406635b0(sub_140662e10(), sink);
}

// sub_14065d130  name: MainStatus::UnregisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_14065d130(Sink* sink) throw(...) {
    if (sink)
        sub_140664690(sub_140662e10(), sink);
}
