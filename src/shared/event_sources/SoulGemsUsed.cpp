// SoulGemsUsed: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@SoulGemsUsed)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// SoulGemsUsed::Event
struct Event {};
}

extern "C" void sub_140946da0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_1409465a0  name: BSTArray<BSTEventSink<SoulGemsUsed::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1409465a0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140946c20  name: BSTEventSource<SoulGemsUsed::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140946c20(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1409465a0>(sink);
}

// sub_140946e00  name: BSTEventSource<SoulGemsUsed::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140946e00(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1409465a0, sub_140946da0>(sink);
}

// sub_1409468f0  name: BSTEventSource<SoulGemsUsed::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1409468f0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1409465a0>(event);
}

// sub_140946b30  name: SoulGemsUsed::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140946b30() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1409428a0  name: SoulGemsUsed::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@SoulGemsUsed@@)
extern "C" void sub_1409428a0(Sink* sink) throw(...) {
    sub_140946c20(sub_140946b30(), sink);
}

// sub_1409428d0  name: SoulGemsUsed::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@SoulGemsUsed@@)
extern "C" void sub_1409428d0(Sink* sink) throw(...) {
    sub_140946e00(sub_140946b30(), sink);
}

// sub_140945fc0  name: SoulGemsUsed::NotifyOfSoulGemUsed  // src: LE_MAP (confidence: high: ?NotifyOfSoulGemUsed@SoulGemsUsed@@)
extern "C" void sub_140945fc0() throw(...) {
    Event event;
    sub_1409468f0(sub_140946b30(), &event);
}
