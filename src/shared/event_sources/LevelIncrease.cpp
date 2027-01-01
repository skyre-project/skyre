// LevelIncrease: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@LevelIncrease)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// LevelIncrease::Event
struct Event {
    const Actor* player;  // 00  src: COMMONLIB
    unsigned int newLevel;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArrayBase_EraseRange_3bce0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 14073bce0: BSTArray::erase

// sub_14073b220  name: BSTArray<BSTEventSink<LevelIncrease::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14073b220(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14073b9e0  name: BSTEventSource<LevelIncrease::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14073b9e0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14073b220>(sink);
}

// sub_14073bda0  name: BSTEventSource<LevelIncrease::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14073bda0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14073b220, BSTArrayBase_EraseRange_3bce0>(sink);
}

// sub_14073b380  name: BSTEventSource<LevelIncrease::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14073b380(Source* self, const void* event) throw(...) {
    self->Notify<sub_14073b220>(event);
}

// sub_14073b800  name: LevelIncrease::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14073b800() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073af80  name: LevelIncrease::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@LevelIncrease@@)
extern "C" void sub_14073af80(Sink* sink) throw(...) {
    sub_14073b9e0(sub_14073b800(), sink);
}

// sub_14073afb0  name: LevelIncrease::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@LevelIncrease@@)
extern "C" void sub_14073afb0(Sink* sink) throw(...) {
    sub_14073bda0(sub_14073b800(), sink);
}

// sub_14073afe0  name: LevelIncrease::NotifyOfLevelUp  // src: LE_MAP (confidence: high: ?NotifyOfLevelUp@LevelIncrease@@)
extern "C" void sub_14073afe0(const Actor* player, unsigned int newLevel) throw(...) {
    const Event event = {player, newLevel};
    sub_14073b380(sub_14073b800(), &event);
}
