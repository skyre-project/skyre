// name: InitModuleStatics  // src: GUESS (confidence: low) (Static-init thunk: constructs two globals, sizes a BSTArray with an allocator functor, then register)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431df138[];
extern "C" void sub_141748b10();

extern "C" void sub_14001a8f0() {
    static_object::ReservedArray(g_QueueParticleUpdate_data, 200, 0x8, sub_141748b10);
}
