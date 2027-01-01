// LocksPicked: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@LocksPicked)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// LocksPicked::Event
struct Event {};
}

extern "C" void sub_140950e10(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140950830  name: BSTArray<BSTEventSink<LocksPicked::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140950830(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140950c90  name: BSTEventSource<LocksPicked::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140950c90(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140950830>(sink);
}

// sub_140950e70  name: BSTEventSource<LocksPicked::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140950e70(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140950830, sub_140950e10>(sink);
}

// sub_140950960  name: BSTEventSource<LocksPicked::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140950960(Source* self, const void* event) throw(...) {
    self->Notify<sub_140950830>(event);
}

// sub_140950ba0  name: LocksPicked::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140950ba0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14094cdc0  name: LocksPicked::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@LocksPicked@@)
extern "C" void sub_14094cdc0(Sink* sink) throw(...) {
    sub_140950c90(sub_140950ba0(), sink);
}

// sub_14094cdf0  name: LocksPicked::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@LocksPicked@@)
extern "C" void sub_14094cdf0(Sink* sink) throw(...) {
    sub_140950e70(sub_140950ba0(), sink);
}

// sub_140950590  name: LocksPicked::NotifyOfLockPicked  // src: LE_MAP (confidence: high: ?NotifyOfLockPicked@LocksPicked@@)
extern "C" void sub_140950590() throw(...) {
    Event event;
    sub_140950960(sub_140950ba0(), &event);
}
