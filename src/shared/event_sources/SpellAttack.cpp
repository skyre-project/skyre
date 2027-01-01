// SpellAttack: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@SpellAttack)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct MagicItem;
namespace {
// SpellAttack::Event
struct Event {
    MagicItem* spell;  // 00  src: GUESS (medium)
};
}

extern "C" void BSTArrayBase_RemoveRange_b4c50(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407b4c50: BSTArray::erase

// sub_1407b1e40  name: BSTArray<BSTEventSink<SpellAttack::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1407b1e40(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1407b4850  name: BSTEventSource<SpellAttack::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407b4850(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1407b1e40>(sink);
}

// sub_1407b54f0  name: BSTEventSource<SpellAttack::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407b54f0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1407b1e40, BSTArrayBase_RemoveRange_b4c50>(sink);
}

// sub_1407b4500  name: BSTEventSource<SpellAttack::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1407b4500(Source* self, const void* event) throw(...) {
    self->Notify<sub_1407b1e40>(event);
}

// sub_1407b4740  name: SpellAttack::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1407b4740() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1407ad3d0  name: SpellAttack::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@SpellAttack@@)
extern "C" void sub_1407ad3d0(Sink* sink) throw(...) {
    sub_1407b4850(sub_1407b4740(), sink);
}

// sub_1407ad400  name: SpellAttack::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@SpellAttack@@)
extern "C" void sub_1407ad400(Sink* sink) throw(...) {
    sub_1407b54f0(sub_1407b4740(), sink);
}

// sub_1407b1260  name: SpellAttack::NotifyOfSpellAttack  // src: LE_MAP (confidence: high: ?NotifyOfSpellAttack@SpellAttack@@)
extern "C" void sub_1407b1260(MagicItem* spell) throw(...) {
    const Event event = {spell};
    sub_1407b4500(sub_1407b4740(), &event);
}
