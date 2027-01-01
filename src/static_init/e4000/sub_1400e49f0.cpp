// name: StaticInit_RegisterGlobalsAndAtexit  // src: GUESS (confidence: low) (constructs two globals, registers a table entry with descriptor, then calls atexit on its dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433018b0[];
extern "C" void BSTArray_dtor_b19c0();  // 1417b19c0

extern "C" void sub_1400e49f0() {
    static_object::ReservedArray(g_CreateTaskGroup_data_2, 64, 0x8, BSTArray_dtor_b19c0);
}
