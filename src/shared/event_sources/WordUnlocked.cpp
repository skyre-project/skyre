// WordUnlocked: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@WordUnlocked)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// WordUnlocked::Event
struct Event {
    bool unk00;  // 00  src: GUESS (medium)
};
}

extern "C" void ListenerSet_RemoveRange_72860(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772860: BSTArray::erase

// sub_140769cc0  name: BSTArray<BSTEventSink<WordUnlocked::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769cc0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770d60  name: BSTEventSource<WordUnlocked::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770d60(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769cc0>(sink);
}

// sub_140774830  name: BSTEventSource<WordUnlocked::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140774830(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769cc0, ListenerSet_RemoveRange_72860>(sink);
}

// sub_14076d650  name: BSTEventSource<WordUnlocked::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076d650(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769cc0>(event);
}

// sub_14076f600  name: WordUnlocked::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f600() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e630  name: WordUnlocked::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@WordUnlocked@@)
extern "C" void sub_14073e630(Sink* sink) throw(...) {
    sub_140770d60(sub_14076f600(), sink);
}

// sub_14073e660  name: WordUnlocked::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@WordUnlocked@@)
extern "C" void sub_14073e660(Sink* sink) throw(...) {
    sub_140774830(sub_14076f600(), sink);
}

// sub_14073e690  name: WordUnlocked::NotifyOfWordUnlocked  // src: LE_MAP (confidence: high: ?NotifyOfWordUnlocked@WordUnlocked@@)
extern "C" void sub_14073e690(bool unk00) throw(...) {
    const Event event = {unk00};
    sub_14076d650(sub_14076f600(), &event);
}
