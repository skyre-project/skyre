// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_e2030(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140ce2030: BSTArray::erase

// sub_140ce1d10  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140ce1d10(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140ce1eb0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ce1eb0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140ce1d10>(sink);
}

// sub_140ce2090  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ce2090(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140ce1d10, BSTArrayBase_RemoveRange_e2030>(sink);
}

// sub_140ce1dc0  name: GetSingleton_Lazy  // src: GUESS (confidence: medium) (double-checked guard, placement-new of SingletonObj into static storage, atexit registration of tear)
extern "C" __declspec(noinline) Source* sub_140ce1dc0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_140ce1700  name: RegisterSink_e1dc0  // src: GUESS (confidence: medium) (of the source of sub_140ce1dc0)
extern "C" void sub_140ce1700(Sink* sink) throw(...) {
    sub_140ce1eb0(sub_140ce1dc0(), sink);
}

// sub_140ce1730  name: UnregisterSink_e1dc0  // src: GUESS (confidence: medium) (of the source of sub_140ce1dc0)
extern "C" void sub_140ce1730(Sink* sink) throw(...) {
    sub_140ce2090(sub_140ce1dc0(), sink);
}
