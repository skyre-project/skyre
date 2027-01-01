// name: _GLOBAL__sub_I_91000  // src: GUESS (confidence: medium) (compiler static-init thunk; constructs two globals then atexit-registers their dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204da0[];
extern "C" void sub_141790e30();

extern "C" void sub_1400916b0() {
    static_object::Array(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator, sub_141790e30);
}
