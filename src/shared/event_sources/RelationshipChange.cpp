// BSTEventSource<RelationshipChange::Event>
// The type of the event: src: GUESS (confidence: medium) (the function that sends it)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void ListenerSet_RemoveRange_72680(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772680: BSTArray::erase

// sub_140769a90  name: BSTArray<BSTEventSink<RelationshipChange::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769a90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407705e0  name: BSTEventSource<RelationshipChange::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407705e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769a90>(sink);
}

// sub_140774060  name: BSTEventSource<RelationshipChange::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140774060(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769a90, ListenerSet_RemoveRange_72680>(sink);
}

// sub_14076cb10  name: BSTEventSource<RelationshipChange::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076cb10(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769a90>(event);
}

// sub_14076f150  name: RelationshipChange::QEventSource  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" __declspec(noinline) Source* sub_14076f150() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e240  name: RelationshipChange::RegisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_14073e240(Sink* sink) throw(...) {
    sub_1407705e0(sub_14076f150(), sink);
}

// sub_14073e270  name: RelationshipChange::UnregisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_14073e270(Sink* sink) throw(...) {
    sub_140774060(sub_14076f150(), sink);
}
