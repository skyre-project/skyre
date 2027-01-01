// LocationDiscovery: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@LocationDiscovery)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct MapMarkerData;
namespace {
// LocationDiscovery::Event
struct Event {
    const MapMarkerData* marker;  // 00  src: COMMONLIB (mapMarkerData)
    const char* worldspaceId;  // 08  src: COMMONLIB
};
}

extern "C" void ListenerSet_RemoveRange_72560(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140772560: BSTArray::erase

// sub_140769940  name: BSTArray<BSTEventSink<LocationDiscovery::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140769940(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140770160  name: BSTEventSource<LocationDiscovery::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140770160(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140769940>(sink);
}

// sub_140773bb0  name: BSTEventSource<LocationDiscovery::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140773bb0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140769940, ListenerSet_RemoveRange_72560>(sink);
}

// sub_14076c450  name: BSTEventSource<LocationDiscovery::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076c450(Source* self, const void* event) throw(...) {
    self->Notify<sub_140769940>(event);
}

// sub_14076ee80  name: LocationDiscovery::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_14076ee80() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14073e1e0  name: LocationDiscovery::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@LocationDiscovery@@)
extern "C" void sub_14073e1e0(Sink* sink) throw(...) {
    sub_140770160(sub_14076ee80(), sink);
}

// sub_14073e210  name: LocationDiscovery::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@LocationDiscovery@@)
extern "C" void sub_14073e210(Sink* sink) throw(...) {
    sub_140773bb0(sub_14076ee80(), sink);
}

// sub_140762340  name: LocationDiscovery::NotifyOfLocationDiscovery  // src: LE_MAP (confidence: high: ?NotifyOfLocationDiscovery@LocationDiscovery@@)
extern "C" void sub_140762340(const MapMarkerData* marker, const char* worldspaceId) throw(...) {
    const Event event = {marker, worldspaceId};
    sub_14076c450(sub_14076ee80(), &event);
}
