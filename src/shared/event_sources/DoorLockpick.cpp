// BSTEventSource<DoorLockpick::Event>
// The type of the event: src: FO4_PDB (confidence: medium) (DoorLockpick::NotifyOfLockpick sends it)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_86090(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140286090: BSTArray::erase

// sub_140285980  name: BSTArray<BSTEventSink<DoorLockpick::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140285980(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140285f10  name: BSTEventSource<DoorLockpick::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140285f10(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140285980>(sink);
}

// sub_1402861e0  name: BSTEventSource<DoorLockpick::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402861e0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140285980, BSTArrayBase_RemoveRange_86090>(sink);
}

// sub_140285ab0  name: BSTEventSource<DoorLockpick::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140285ab0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140285980>(event);
}

// sub_140285e20  name: DoorLockpick::QEventSource  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" __declspec(noinline) Source* sub_140285e20() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_1402827a0  name: DoorLockpick::RegisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_1402827a0(Sink* sink) throw(...) {
    sub_140285f10(sub_140285e20(), sink);
}

// sub_1402827d0  name: DoorLockpick::UnregisterSink  // src: GUESS (confidence: high) (what the function does; the other events name it so)
extern "C" void sub_1402827d0(Sink* sink) throw(...) {
    sub_1402861e0(sub_140285e20(), sink);
}
