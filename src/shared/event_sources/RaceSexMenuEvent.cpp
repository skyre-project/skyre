// BSTEventSource<RaceSexMenuEvent::NameChangedEvent>
// The type of the event: src: GUESS (confidence: medium) (the function that sends it)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_74660(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140974660: BSTArray::erase

// sub_1409731a0  name: BSTArray<BSTEventSink<RaceSexMenuEvent::NameChangedEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1409731a0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1409742a0  name: BSTEventSource<RaceSexMenuEvent::NameChangedEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409742a0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1409731a0>(event);
}

// sub_1409744e0  name: BSTEventSource<RaceSexMenuEvent::NameChangedEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409744e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1409731a0>(sink);
}

// sub_1409746c0  name: BSTEventSource<RaceSexMenuEvent::NameChangedEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409746c0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1409731a0, BSTArrayBase_RemoveRange_74660>(sink);
}

// sub_1409676e0  name: RaceSexMenuEvent::QNameChangedEventSource  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" __declspec(noinline) Source* sub_1409676e0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140967650  name: RaceSexMenuEvent::RegisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_140967650(Sink* sink) throw(...) {
    sub_1409744e0(sub_1409676e0(), sink);
}

// sub_140967680  name: RaceSexMenuEvent::UnregisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_140967680(Sink* sink) throw(...) {
    sub_1409746c0(sub_1409676e0(), sink);
}
