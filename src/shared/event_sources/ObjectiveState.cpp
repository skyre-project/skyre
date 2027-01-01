// ObjectiveState: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ObjectiveState)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct BGSQuestObjective;
namespace {
// ObjectiveState::Event
struct Event {
    const BGSQuestObjective* objective;  // 00  src: COMMONLIB
    int oldState;  // 08  src: COMMONLIB
    int newState;  // 0C  src: COMMONLIB
};
}

extern "C" void sub_14039c5b0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_14039bfd0  name: BSTArray<BSTEventSink<ObjectiveState::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14039bfd0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14039c430  name: BSTEventSource<ObjectiveState::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14039c430(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14039bfd0>(sink);
}

// sub_14039c610  name: BSTEventSource<ObjectiveState::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14039c610(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14039bfd0, sub_14039c5b0>(sink);
}

// sub_14039c100  name: BSTEventSource<ObjectiveState::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14039c100(Source* self, const void* event) throw(...) {
    self->Notify<sub_14039bfd0>(event);
}

// sub_14039c340  name: ObjectiveState::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14039c340() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14039b9a0  name: ObjectiveState::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ObjectiveState@@)
extern "C" void sub_14039b9a0(Sink* sink) throw(...) {
    sub_14039c430(sub_14039c340(), sink);
}

// sub_14039b9d0  name: ObjectiveState::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ObjectiveState@@)
extern "C" void sub_14039b9d0(Sink* sink) throw(...) {
    sub_14039c610(sub_14039c340(), sink);
}

// sub_14039ba00  name: ObjectiveState::NotifyOfObjectiveState  // src: LE_MAP (confidence: high: ?NotifyOfObjectiveState@ObjectiveState@@)
extern "C" void sub_14039ba00(const BGSQuestObjective* objective, int oldState, int newState) throw(...) {
    if (objective) {
        const Event event = {objective, oldState, newState};
        sub_14039c100(sub_14039c340(), &event);
    }
}
