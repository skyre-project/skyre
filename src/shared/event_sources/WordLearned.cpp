// WordLearned: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@WordLearned)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// WordLearned::Event
struct Event {
    bool unk00;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArray_RemoveRange_72800(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772800: BSTArray::erase

// sub_140769c50  name: BSTArray<BSTEventSink<WordLearned::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769c50(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770be0  name: BSTEventSource<WordLearned::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770be0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769c50>(sink);
}

// sub_1407746a0  name: BSTEventSource<WordLearned::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407746a0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769c50, BSTArray_RemoveRange_72800>(sink);
}

// sub_14076d410  name: BSTEventSource<WordLearned::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076d410(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769c50>(event);
}

// sub_14076f510  name: WordLearned::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f510() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e5a0  name: WordLearned::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@WordLearned@@)
extern "C" void sub_14073e5a0(Sink* sink) throw(...) {
    sub_140770be0(sub_14076f510(), sink);
}

// sub_14073e5d0  name: WordLearned::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@WordLearned@@)
extern "C" void sub_14073e5d0(Sink* sink) throw(...) {
    sub_1407746a0(sub_14076f510(), sink);
}

// sub_14073e600  name: WordLearned::NotifyOfWordLearned  // src: LE_MAP (confidence: high: ?NotifyOfWordLearned@WordLearned@@)
extern "C" void sub_14073e600(bool unk00) throw(...) {
    const Event event = {unk00};
    sub_14076d410(sub_14076f510(), &event);
}
