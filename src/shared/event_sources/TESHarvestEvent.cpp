// TESHarvestEvent: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@TESHarvestEvent)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct Actor;
struct TESBoundObject;
namespace {
// TESHarvestEvent::ItemHarvested
struct Event {
    const TESBoundObject* produce;  // 00  src: COMMONLIB (produceItem)
    const Actor* harvester;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArray_RemoveRange_ef3d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1401ef3d0: BSTArray::erase

// sub_1401eee70  name: BSTArray<BSTEventSink<TESHarvestEvent::ItemHarvested>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1401eee70(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1401ef250  name: BSTEventSource<TESHarvestEvent::ItemHarvested>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1401ef250(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1401eee70>(sink);
}

// sub_1401ef430  name: BSTEventSource<TESHarvestEvent::ItemHarvested>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1401ef430(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1401eee70, BSTArray_RemoveRange_ef3d0>(sink);
}

// sub_1401eef20  name: BSTEventSource<TESHarvestEvent::ItemHarvested>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1401eef20(Source* self, const void* event) throw(...) {
    self->Notify<sub_1401eee70>(event);
}

// sub_1401ef160  name: TESHarvestEvent::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1401ef160() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1401ee3e0  name: TESHarvestEvent::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@TESHarvestEvent@@)
extern "C" void sub_1401ee3e0(Sink* sink) throw(...) {
    sub_1401ef250(sub_1401ef160(), sink);
}

// sub_1401ee410  name: TESHarvestEvent::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@TESHarvestEvent@@)
extern "C" void sub_1401ee410(Sink* sink) throw(...) {
    sub_1401ef430(sub_1401ef160(), sink);
}

// sub_1401eec30  name: TESHarvestEvent::NotifyOfHarvest  // src: LE_MAP (confidence: high: ?NotifyOfHarvest@TESHarvestEvent@@)
extern "C" void sub_1401eec30(const TESBoundObject* produce, const Actor* harvester) throw(...) {
    const Event event = {produce, harvester};
    sub_1401eef20(sub_1401ef160(), &event);
}
