// name: FixedString_SPD_Init  // src: EXE (constructs the BSFixedString at 14326fb90 from ".SPD")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb90[];
extern "C" char desc_141a07f44[];
extern "C" void sub_1417b0ac0();

extern "C" void sub_1400de4f0() {
    static_object::String(g_strSPD, desc_141a07f44, sub_1417b0ac0);
}
