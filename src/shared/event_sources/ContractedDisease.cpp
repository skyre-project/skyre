// ContractedDisease: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@ContractedDisease)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

namespace {
// ContractedDisease::Event
struct Event {};
}

extern "C" void BSTArray_RemoveRange_d1dd0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406d1dd0: BSTArray::erase

// sub_1406d09c0  name: BSTArray<BSTEventSink<ContractedDisease::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406d09c0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406d19c0  name: BSTEventSource<ContractedDisease::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d19c0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406d09c0>(sink);
}

// sub_1406d2110  name: BSTEventSource<ContractedDisease::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406d2110(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406d09c0, BSTArray_RemoveRange_d1dd0>(sink);
}

// sub_1406d0eb0  name: BSTEventSource<ContractedDisease::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1406d0eb0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1406d09c0>(event);
}

// sub_1406d1660  name: ContractedDisease::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_1406d1660() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1406c7b90  name: ContractedDisease::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@ContractedDisease@@)
extern "C" void sub_1406c7b90(Sink* sink) throw(...) {
    sub_1406d19c0(sub_1406d1660(), sink);
}

// sub_1406c7bc0  name: ContractedDisease::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@ContractedDisease@@)
extern "C" void sub_1406c7bc0(Sink* sink) throw(...) {
    sub_1406d2110(sub_1406d1660(), sink);
}

// sub_1406d0270  name: ContractedDisease::NotifyOfContractedDisease  // src: LE_MAP (confidence: high: ?NotifyOfContractedDisease@ContractedDisease@@)
extern "C" void sub_1406d0270() throw(...) {
    Event event;
    sub_1406d0eb0(sub_1406d1660(), &event);
}
