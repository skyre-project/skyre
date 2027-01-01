// ShoutAttack: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ShoutAttack)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESShout;
namespace {
// ShoutAttack::Event
struct Event {
    TESShout* shout;  // 00  src: COMMONLIB
};
}

extern "C" void BSTArrayBase_RemoveRange_726e0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1407726e0: BSTArray::erase

// sub_140769b00  name: BSTArray<BSTEventSink<ShoutAttack::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769b00(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770760  name: BSTEventSource<ShoutAttack::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770760(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769b00>(sink);
}

// sub_14076cd50  name: BSTEventSource<ShoutAttack::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076cd50(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769b00>(event);
}

// sub_1407741f0  name: BSTEventSource<ShoutAttack::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1407741f0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769b00, BSTArrayBase_RemoveRange_726e0>(sink);
}

// sub_14076f240  name: ShoutAttack::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076f240() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e480  name: ShoutAttack::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ShoutAttack@@)
extern "C" void sub_14073e480(Sink* sink) throw(...) {
    sub_140770760(sub_14076f240(), sink);
}

// sub_14073e4b0  name: ShoutAttack::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ShoutAttack@@)
extern "C" void sub_14073e4b0(Sink* sink) throw(...) {
    sub_1407741f0(sub_14076f240(), sink);
}

// sub_140762490  name: ShoutAttack::NotifyOfShoutAttack  // src: LE_MAP (confidence: high: ?NotifyOfShoutAttack@ShoutAttack@@)
extern "C" void sub_140762490(TESShout* shout) throw(...) {
    const Event event = {shout};
    sub_14076cd50(sub_14076f240(), &event);
}
