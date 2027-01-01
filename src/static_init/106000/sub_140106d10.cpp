// name: RegisterStaticInitializers  // src: GUESS (confidence: low) (initializes two globals, builds a functor, calls atexit on sub_1417c5650)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143436438[];
extern "C" void BSTArray_dtor_c5650();  // 1417c5650

extern "C" void sub_140106d10() {
    static_object::ReservedArray(g_CleanupStaticHolder_data, 32, 0x4, BSTArray_dtor_c5650);
}
