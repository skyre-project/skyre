// name: InitStaticGlobals_108000  // src: GUESS (confidence: low) (initializes two globals, builds a 32-element array, then registers atexit teardown)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143486928[];
extern "C" void BSTArray_dtor_c6430();  // 1417c6430

extern "C" void sub_1401089b0() {
    static_object::ReservedArray(g_Static_Shutdown_data, 32, 0x8, BSTArray_dtor_c6430);
}
