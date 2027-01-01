// SkillIncrease: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@SkillIncrease)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// SkillIncrease::Event
struct Event {
    const Actor* player;  // 00  src: COMMONLIB
    int actorValue;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArray_RemoveRange_3bd40(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14073bd40: BSTArray::erase

// sub_14073b290  name: BSTArray<BSTEventSink<SkillIncrease::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14073b290(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14073bb60  name: BSTEventSource<SkillIncrease::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14073bb60(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14073b290>(sink);
}

// sub_14073bf30  name: BSTEventSource<SkillIncrease::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14073bf30(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14073b290, BSTArray_RemoveRange_3bd40>(sink);
}

// sub_14073b5c0  name: BSTEventSource<SkillIncrease::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14073b5c0(Source* self, const void* event) throw(...) {
    self->Notify<sub_14073b290>(event);
}

// sub_14073b8f0  name: SkillIncrease::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14073b8f0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073aef0  name: SkillIncrease::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@SkillIncrease@@)
extern "C" void sub_14073aef0(Sink* sink) throw(...) {
    sub_14073bb60(sub_14073b8f0(), sink);
}

// sub_14073af20  name: SkillIncrease::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@SkillIncrease@@)
extern "C" void sub_14073af20(Sink* sink) throw(...) {
    sub_14073bf30(sub_14073b8f0(), sink);
}

// sub_14073af50  name: SkillIncrease::NotifyOfSkillUp  // src: LE_MAP (confidence: high: ?NotifyOfSkillUp@SkillIncrease@@)
extern "C" void sub_14073af50(const Actor* player, int actorValue) throw(...) {
    const Event event = {player, actorValue};
    sub_14073b5c0(sub_14073b8f0(), &event);
}
