// DragonSoulGained: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@DragonSoulGained)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// DragonSoulGained::Event
struct Event {};
}

extern "C" void BSTArray_RemoveFast_c78f0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c78f0: BSTArray::erase

// sub_1406c7390  name: BSTArray<BSTEventSink<DragonSoulGained::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406c7390(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c7770  name: BSTEventSource<DragonSoulGained::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c7770(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406c7390>(sink);
}

// sub_1406c7950  name: BSTEventSource<DragonSoulGained::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c7950(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406c7390, BSTArray_RemoveFast_c78f0>(sink);
}

// sub_1406c7440  name: BSTEventSource<DragonSoulGained::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406c7440(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406c7390>(event);
}

// sub_1406c7680  name: DragonSoulGained::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406c7680() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406c4490  name: DragonSoulGained::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@DragonSoulGained@@)
extern "C" void sub_1406c4490(Sink* sink) throw(...) {
    sub_1406c7770(sub_1406c7680(), sink);
}

// sub_1406c44c0  name: DragonSoulGained::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@DragonSoulGained@@)
extern "C" void sub_1406c44c0(Sink* sink) throw(...) {
    sub_1406c7950(sub_1406c7680(), sink);
}

// sub_1406c6fc0  name: DragonSoulGained::NotifyOfDragonSoulGained  // src: LE_MAP (confidence: high: ?NotifyOfDragonSoulGained@DragonSoulGained@@)
extern "C" void sub_1406c6fc0() throw(...) {
    Event event;
    sub_1406c7440(sub_1406c7680(), &event);
}
