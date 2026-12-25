// name: BSTEventSource::AddEventSink  // src: GUESS (confidence: high) (what the code does)
// Registers a sink with an event source, unless it is registered already.
#include "bst_event_source_add.h"

extern "C" void BSTArray_Add_967f0(clib::BSTArray<void*>* array, void* const* item);  // 1415967f0: BSTArray::Push

extern "C" void sub_141596c70(clib::BSTEventSource* self, void* sink) { bsevent::AddSink(self, sink, BSTArray_Add_967f0); }
