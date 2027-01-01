// name: RegisterStaticGlobals  // src: GUESS (confidence: low) (constructs two adjacent globals, then atexit-registers their combined destructor; static-init thunk )
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256070[];
extern "C" void sub_1417a4ca0();

extern "C" void sub_1400b4640() {
    static_object::Array(g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator, sub_1417a4ca0);
}
