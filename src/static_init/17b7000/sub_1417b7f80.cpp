// name: InvokeAndClearStaticCallback  // src: GUESS (confidence: low) (loads a function pointer at +8 of a global, calls it with the global's first slot, then zeroes that )
// Calls the callback at DAT_143351428 with DAT_143351420 as argument, then clears DAT_143351420.
#include "bnet_scoped_pointer.h"
#include "global_names.h"

extern "C" bnet::ScopedPointer DAT_143351420;

extern "C" void sub_1417b7f80() throw(...) { g_bnet_AssertCallback.~ScopedPointer(); }
