// ShoutMastered: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ShoutMastered)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// ShoutMastered::Event
struct Event {};
}

extern "C" void BSTArray_RemoveRange_72740(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772740: BSTArray::erase

// sub_140769b70  name: BSTArray<BSTEventSink<ShoutMastered::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769b70(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407708e0  name: BSTEventSource<ShoutMastered::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407708e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769b70>(sink);
}

// sub_140774380  name: BSTEventSource<ShoutMastered::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140774380(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769b70, BSTArray_RemoveRange_72740>(sink);
}

// sub_14076cf90  name: BSTEventSource<ShoutMastered::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076cf90(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769b70>(event);
}

// sub_14076f330  name: ShoutMastered::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f330() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e6c0  name: ShoutMastered::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ShoutMastered@@)
extern "C" void sub_14073e6c0(Sink* sink) throw(...) {
    sub_1407708e0(sub_14076f330(), sink);
}

// sub_14073e6f0  name: ShoutMastered::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ShoutMastered@@)
extern "C" void sub_14073e6f0(Sink* sink) throw(...) {
    sub_140774380(sub_14076f330(), sink);
}

// sub_14073e720  name: ShoutMastered::NotifyOfShoutMastered  // src: LE_MAP (confidence: high: ?NotifyOfShoutMastered@ShoutMastered@@)
extern "C" void sub_14073e720() throw(...) {
    Event event;
    sub_14076cf90(sub_14076f330(), &event);
}
