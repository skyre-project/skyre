// Pickpocket: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@Pickpocket)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// Pickpocket::Event
struct Event {
    const Actor* thief;  // 00  src: GUESS (medium)
    const Actor* victim;  // 08  src: GUESS (medium)
};
}

extern "C" void ListenerSet_RemoveRange_725c0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407725c0: BSTArray::erase

// sub_1407699b0  name: BSTArray<BSTEventSink<Pickpocket::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407699b0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407702e0  name: BSTEventSource<Pickpocket::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407702e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407699b0>(sink);
}

// sub_140773d40  name: BSTEventSource<Pickpocket::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773d40(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407699b0, ListenerSet_RemoveRange_725c0>(sink);
}

// sub_14076c690  name: BSTEventSource<Pickpocket::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076c690(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407699b0>(event);
}

// sub_14076ef70  name: Pickpocket::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076ef70() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e0c0  name: Pickpocket::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@Pickpocket@@)
extern "C" void sub_14073e0c0(Sink* sink) throw(...) {
    sub_1407702e0(sub_14076ef70(), sink);
}

// sub_14073e0f0  name: Pickpocket::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@Pickpocket@@)
extern "C" void sub_14073e0f0(Sink* sink) throw(...) {
    sub_140773d40(sub_14076ef70(), sink);
}

// sub_14073e120  name: Pickpocket::NotifyOfPickpocket  // src: LE_MAP (confidence: high: ?NotifyOfPickpocket@Pickpocket@@)
extern "C" void sub_14073e120(const Actor* thief, const Actor* victim) throw(...) {
    const Event event = {thief, victim};
    sub_14076c690(sub_14076ef70(), &event);
}
