// QuestStatus: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@QuestStatus)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESQuest;
namespace {
// QuestStatus::Event
struct Event {
    const TESQuest* quest;  // 00  src: COMMONLIB
    int status;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArrayBase_RemoveRange_e0920(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1403e0920: BSTArray::erase

// sub_1403dedf0  name: BSTArray<BSTEventSink<QuestStatus::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1403dedf0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1403e0cc0  name: BSTEventSource<QuestStatus::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1403e0cc0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1403dedf0, BSTArrayBase_RemoveRange_e0920>(sink);
}

// sub_1403dfa20  name: BSTEventSource<QuestStatus::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1403dfa20(Source* self, const void* event) throw(...) {
    self->Notify<sub_1403dedf0>(event);
}

// sub_1403e0040  name: BSTEventSource<QuestStatus::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1403e0040(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1403dedf0>(sink);
}

// sub_1403dfec0  name: QuestStatus::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1403dfec0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1403cdeb0  name: QuestStatus::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@QuestStatus@@)
extern "C" void sub_1403cdeb0(Sink* sink) throw(...) {
    sub_1403e0040(sub_1403dfec0(), sink);
}

// sub_1403cdee0  name: QuestStatus::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@QuestStatus@@)
extern "C" void sub_1403cdee0(Sink* sink) throw(...) {
    sub_1403e0cc0(sub_1403dfec0(), sink);
}

// sub_1403cdf10  name: QuestStatus::NotifyOfQuestStatus  // src: LE_MAP (confidence: high: ?NotifyOfQuestStatus@QuestStatus@@)
extern "C" void sub_1403cdf10(const TESQuest* quest, int status) throw(...) {
    if (quest) {
        const Event event = {quest, status};
        sub_1403dfa20(sub_1403dfec0(), &event);
    }
}
