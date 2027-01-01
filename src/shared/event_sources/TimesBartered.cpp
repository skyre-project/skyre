// TimesBartered: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@TimesBartered)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// TimesBartered::Event
struct Event {};
}

extern "C" void BSTArrayBase_RemoveRange_05c10(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140905c10: BSTArray::erase

// sub_140904d80  name: BSTArray<BSTEventSink<TimesBartered::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140904d80(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140905990  name: BSTEventSource<TimesBartered::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140905990(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140904d80>(sink);
}

// sub_140905d30  name: BSTEventSource<TimesBartered::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140905d30(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140904d80, BSTArrayBase_RemoveRange_05c10>(sink);
}

// sub_1409054c0  name: BSTEventSource<TimesBartered::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409054c0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140904d80>(event);
}

// sub_140905840  name: TimesBartered::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140905840() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1409002f0  name: TimesBartered::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@TimesBartered@@)
extern "C" void sub_1409002f0(Sink* sink) throw(...) {
    sub_140905990(sub_140905840(), sink);
}

// sub_140900320  name: TimesBartered::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@TimesBartered@@)
extern "C" void sub_140900320(Sink* sink) throw(...) {
    sub_140905d30(sub_140905840(), sink);
}

// sub_140902cd0  name: TimesBartered::NotifyOfTimesBartered  // src: LE_MAP (confidence: high: ?NotifyOfTimesBartered@TimesBartered@@)
extern "C" void sub_140902cd0() throw(...) {
    Event event;
    sub_1409054c0(sub_140905840(), &event);
}
