// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: high) (what the code does; sub_140ce1700 calls it on the source of sub_140ce1dc0)
// Registers a sink with an event source, unless it is registered already.
#include "bst_event_source_add.h"

extern "C" void BSTArray_push_back_e1d10(clib::BSTArray<void*>* array, void* const* item);  // 140ce1d10: BSTArray::Push

extern "C" void sub_140ce1eb0(clib::BSTEventSource* self, void* sink) { bsevent::AddSink(self, sink, BSTArray_push_back_e1d10); }
