// Jailing: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Jailing)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// Jailing::Event
struct Event {};
}

extern "C" void BSTArrayBase_RemoveRange_72500(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772500: BSTArray::erase

// sub_1407698d0  name: BSTArray<BSTEventSink<Jailing::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407698d0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14076ffe0  name: BSTEventSource<Jailing::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14076ffe0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407698d0>(sink);
}

// sub_140773a20  name: BSTEventSource<Jailing::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773a20(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407698d0, BSTArrayBase_RemoveRange_72500>(sink);
}

// sub_14076c210  name: BSTEventSource<Jailing::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076c210(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407698d0>(event);
}

// sub_14076ed90  name: Jailing::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076ed90() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e300  name: Jailing::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@Jailing@@)
extern "C" void sub_14073e300(Sink* sink) throw(...) {
    sub_14076ffe0(sub_14076ed90(), sink);
}

// sub_14073e330  name: Jailing::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@Jailing@@)
extern "C" void sub_14073e330(Sink* sink) throw(...) {
    sub_140773a20(sub_14076ed90(), sink);
}

// sub_1407623d0  name: Jailing::NotifyOfJailing  // src: LE_MAP (confidence: high: ?NotifyOfJailing@Jailing@@)
extern "C" void sub_1407623d0() throw(...) {
    Event event;
    sub_14076c210(sub_14076ed90(), &event);
}
