// name: StaticInit_InvokeAndClearCallback  // src: GUESS (confidence: low) (calls registered function pointer on stored context, then zeroes the context; no named callers)
// Calls the registered callback (DAT_143351388) on the stored context (DAT_143351380), then clears the context.
#include "bnet_scoped_pointer.h"
#include "global_names.h"

extern "C" bnet::ScopedPointer DAT_143351380;

extern "C" void sub_1417b7f40() throw(...) { g_bnet_Logger_pCallback.~ScopedPointer(); }
