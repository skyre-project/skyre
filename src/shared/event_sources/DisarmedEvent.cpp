// DisarmedEvent: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@DisarmedEvent)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// DisarmedEvent::Event
struct Event {
    const Actor* source;  // 00  src: COMMONLIB
    const Actor* target;  // 08  src: COMMONLIB
};
}

extern "C" void ArrayErase_RemoveRangeMoveTail(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c2760: BSTArray::erase

// sub_1406bca40  name: BSTArray<BSTEventSink<DisarmedEvent::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bca40(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c3410  name: BSTEventSource<DisarmedEvent::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c3410(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bca40, ArrayErase_RemoveRangeMoveTail>(sink);
}

// sub_1406bf4b0  name: BSTEventSource<DisarmedEvent::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406bf4b0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406bca40>(event);
}

// sub_1406c1670  name: BSTEventSource<DisarmedEvent::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1670(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bca40>(sink);
}

// sub_1406c0db0  name: DisarmedEvent::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c0db0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14066fb80  name: DisarmedEvent::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@DisarmedEvent@@)
extern "C" void sub_14066fb80(Sink* sink) throw(...) {
    sub_1406c1670(sub_1406c0db0(), sink);
}

// sub_14066fbb0  name: DisarmedEvent::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@DisarmedEvent@@)
extern "C" void sub_14066fbb0(Sink* sink) throw(...) {
    sub_1406c3410(sub_1406c0db0(), sink);
}

// sub_1406b7160  name: DisarmedEvent::NotifyOfDisarmedEvent  // src: LE_MAP (confidence: high: ?NotifyOfDisarmedEvent@DisarmedEvent@@)
extern "C" void sub_1406b7160(const Actor* source, const Actor* target) throw(...) {
    if (source && target) {
        const Event event = {source, target};
        sub_1406bf4b0(sub_1406c0db0(), &event);
    }
}
