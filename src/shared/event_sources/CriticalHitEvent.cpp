// CriticalHitEvent: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@CriticalHitEvent)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct TESObjectWEAP;
namespace {
// CriticalHitEvent::Event
struct Event {
    const Actor* aggressor;  // 00  src: COMMONLIB
    const TESObjectWEAP* weapon;  // 08  src: COMMONLIB
    bool sneakHit;  // 10  src: COMMONLIB
};
}

extern "C" void BSTArray_RemoveRange_d1e30(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406d1e30: BSTArray::erase

// sub_1406d0a30  name: BSTArray<BSTEventSink<CriticalHitEvent::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406d0a30(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406d1b40  name: BSTEventSource<CriticalHitEvent::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d1b40(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406d0a30>(sink);
}

// sub_1406d22a0  name: BSTEventSource<CriticalHitEvent::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d22a0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406d0a30, BSTArray_RemoveRange_d1e30>(sink);
}

// sub_1406d10f0  name: BSTEventSource<CriticalHitEvent::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406d10f0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406d0a30>(event);
}

// sub_1406d1750  name: CriticalHitEvent::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406d1750() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406c7bf0  name: CriticalHitEvent::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@CriticalHitEvent@@)
extern "C" void sub_1406c7bf0(Sink* sink) throw(...) {
    sub_1406d1b40(sub_1406d1750(), sink);
}

// sub_1406c7c20  name: CriticalHitEvent::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@CriticalHitEvent@@)
extern "C" void sub_1406c7c20(Sink* sink) throw(...) {
    sub_1406d22a0(sub_1406d1750(), sink);
}

// sub_1406d02a0  name: CriticalHitEvent::NotifyOfCriticalHitEvent  // src: LE_MAP (confidence: high: ?NotifyOfCriticalHitEvent@CriticalHitEvent@@)
extern "C" void sub_1406d02a0(const Actor* aggressor, const TESObjectWEAP* weapon, bool sneakHit) throw(...) {
    if (aggressor) {
        const Event event = {aggressor, weapon, sneakHit};
        sub_1406d10f0(sub_1406d1750(), &event);
    }
}
