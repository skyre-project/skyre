// ChestsLooted: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ChestsLooted)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// ChestsLooted::Event
struct Event {};
}

extern "C" void BSTArray_RemoveRange_15b60(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140915b60: BSTArray::erase

// sub_140914ec0  name: BSTArray<BSTEventSink<ChestsLooted::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140914ec0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140915800  name: BSTEventSource<ChestsLooted::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140915800(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140914ec0>(sink);
}

// sub_1409151a0  name: BSTEventSource<ChestsLooted::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409151a0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140914ec0>(event);
}

// sub_140915c20  name: BSTEventSource<ChestsLooted::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140915c20(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140914ec0, BSTArray_RemoveRange_15b60>(sink);
}

// sub_140915620  name: ChestsLooted::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140915620() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14090fb70  name: ChestsLooted::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ChestsLooted@@)
extern "C" void sub_14090fb70(Sink* sink) throw(...) {
    sub_140915800(sub_140915620(), sink);
}

// sub_14090fba0  name: ChestsLooted::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ChestsLooted@@)
extern "C" void sub_14090fba0(Sink* sink) throw(...) {
    sub_140915c20(sub_140915620(), sink);
}

// sub_140913e60  name: ChestsLooted::NotifyOfChestsLooted  // src: LE_MAP (confidence: high: ?NotifyOfChestsLooted@ChestsLooted@@)
extern "C" void sub_140913e60() throw(...) {
    Event event;
    sub_1409151a0(sub_140915620(), &event);
}
