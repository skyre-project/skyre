// name: InitStaticObjects_101000  // src: GUESS (confidence: low) (runs two static constructors, registers an array-allocator functor, then atexit-registers a destruct)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143435c50[];
extern "C" void ShutdownGlobalRefArray();  // 1417c2130

extern "C" void sub_140101830() {
    static_object::ReservedArray(g_pBSLight, 16, 0x8, ShutdownGlobalRefArray);
}
