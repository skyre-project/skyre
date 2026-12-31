// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: high) (what the code does; sub_1406c7b30 calls it on the source of sub_1406d1570)
// Registers a sink with an event source, unless it is registered already.
#include "bst_event_source_add.h"

extern "C" void BSTArray_push_back_d0950(clib::BSTArray<void*>* array, void* const* item);  // 1406d0950: BSTArray::Push

extern "C" void sub_1406d1840(clib::BSTEventSource* self, void* sink) { bsevent::AddSink(self, sink, BSTArray_push_back_d0950); }
