// JailEscape: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@JailEscape)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// JailEscape::Event
struct Event {};
}

extern "C" void BSTTArrayBase_EraseRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407724a0: BSTArray::erase

// sub_140769860  name: BSTArray<BSTEventSink<JailEscape::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769860(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076fe60  name: BSTEventSource<JailEscape::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076fe60(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769860>(sink);
}

// sub_14076bfd0  name: BSTEventSource<JailEscape::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076bfd0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769860>(event);
}

// sub_140773890  name: BSTEventSource<JailEscape::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773890(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769860, BSTTArrayBase_EraseRange>(sink);
}

// sub_14076eca0  name: JailEscape::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076eca0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e360  name: JailEscape::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@JailEscape@@)
extern "C" void sub_14073e360(Sink* sink) throw(...) {
    sub_14076fe60(sub_14076eca0(), sink);
}

// sub_14073e390  name: JailEscape::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@JailEscape@@)
extern "C" void sub_14073e390(Sink* sink) throw(...) {
    sub_140773890(sub_14076eca0(), sink);
}

// sub_140762400  name: JailEscape::NotifyOfJailEscape  // src: LE_MAP (confidence: high: ?NotifyOfJailEscape@JailEscape@@)
extern "C" void sub_140762400() throw(...) {
    Event event;
    sub_14076bfd0(sub_14076eca0(), &event);
}
