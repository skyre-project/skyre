// SpellsLearned: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@SpellsLearned)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// SpellsLearned::Event
struct Event {};
}

extern "C" void BSTArrayBase_RemoveRange_dbb20(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406dbb20: BSTArray::erase

// sub_1406dad00  name: BSTArray<BSTEventSink<SpellsLearned::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406dad00(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406db940  name: BSTEventSource<SpellsLearned::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406db940(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406dad00>(sink);
}

// sub_1406dbd10  name: BSTEventSource<SpellsLearned::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406dbd10(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406dad00, BSTArrayBase_RemoveRange_dbb20>(sink);
}

// sub_1406db0e0  name: BSTEventSource<SpellsLearned::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406db0e0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406dad00>(event);
}

// sub_1406db6d0  name: SpellsLearned::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406db6d0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406d3c20  name: SpellsLearned::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@SpellsLearned@@)
extern "C" void sub_1406d3c20(Sink* sink) throw(...) {
    sub_1406db940(sub_1406db6d0(), sink);
}

// sub_1406d3c50  name: SpellsLearned::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@SpellsLearned@@)
extern "C" void sub_1406d3c50(Sink* sink) throw(...) {
    sub_1406dbd10(sub_1406db6d0(), sink);
}

// sub_1406da290  name: SpellsLearned::NotifyOfSpellLearned  // src: LE_MAP (confidence: high: ?NotifyOfSpellLearned@SpellsLearned@@)
extern "C" void sub_1406da290() throw(...) {
    Event event;
    sub_1406db0e0(sub_1406db6d0(), &event);
}
