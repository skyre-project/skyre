// SoulsTrapped: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@SoulsTrapped)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
namespace {
// SoulsTrapped::Event
struct Event {
    const Actor* trapper;  // 00  src: COMMONLIB
    const Actor* target;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArrayBase_RemoveRange_dbac0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406dbac0: BSTArray::erase

// sub_1406dac90  name: BSTArray<BSTEventSink<SoulsTrapped::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406dac90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406db7c0  name: BSTEventSource<SoulsTrapped::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406db7c0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406dac90>(sink);
}

// sub_1406dbb80  name: BSTEventSource<SoulsTrapped::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406dbb80(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406dac90, BSTArrayBase_RemoveRange_dbac0>(sink);
}

// sub_1406daea0  name: BSTEventSource<SoulsTrapped::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406daea0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406dac90>(event);
}

// sub_1406db5e0  name: SoulsTrapped::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406db5e0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406d3bc0  name: SoulsTrapped::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@SoulsTrapped@@)
extern "C" void sub_1406d3bc0(Sink* sink) throw(...) {
    sub_1406db7c0(sub_1406db5e0(), sink);
}

// sub_1406d3bf0  name: SoulsTrapped::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@SoulsTrapped@@)
extern "C" void sub_1406d3bf0(Sink* sink) throw(...) {
    sub_1406dbb80(sub_1406db5e0(), sink);
}

// sub_1406da250  name: SoulsTrapped::NotifyOfSoulTrapped  // src: LE_MAP (confidence: high: ?NotifyOfSoulTrapped@SoulsTrapped@@)
extern "C" void sub_1406da250(const Actor* trapper, const Actor* target) throw(...) {
    if (trapper && target) {
        const Event event = {trapper, target};
        sub_1406daea0(sub_1406db5e0(), &event);
    }
}
