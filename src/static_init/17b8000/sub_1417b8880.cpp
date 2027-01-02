// name: InvokeDeferredStaticInitHook  // src: GUESS (confidence: low) (calls function pointer DAT_143356610 with stored argument if set, then clears the argument)
// Calls the hook at DAT_143356610 with DAT_143356608 if set, then clears DAT_143356608.
#include "bnet_scoped_pointer.h"
#include "global_names.h"

extern "C" bnet::ScopedPointer DAT_143356608;

extern "C" void sub_1417b8880() throw(...) { g_bnet_Library_Create_ptr.~ScopedPointer(); }
