// name: FixedString_Heavy_Armor_Init  // src: EXE (constructs the BSFixedString at 143258688 from "Heavy Armor")
// sub_1400bdd40 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c10(void);  // 1417a9c10: dtor thunk
extern "C" char DAT_143258688[];

extern "C" void sub_1400bdd40(void) {
    BSFixedString_ctor_b0f90(g_strHeavyArmor, "Heavy Armor");
    atexit((void (*)(void))BSFixedString_Release_On_a9c10);
}
