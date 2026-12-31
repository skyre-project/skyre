// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: high) (what the code does; sub_1403958a0 calls it on the source of sub_140398820)
// Registers a sink with an event source, unless it is registered already.
#include "bst_event_source_add.h"

extern "C" void BSTArray_push_back_983b0(clib::BSTArray<void*>* array, void* const* item);  // 1403983b0: BSTArray::Push

extern "C" void sub_140398910(clib::BSTEventSource* self, void* sink) { bsevent::AddSink(self, sink, BSTArray_push_back_983b0); }
