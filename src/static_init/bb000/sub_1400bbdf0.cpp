// name: StaticInit_GlobalCtor_bb000  // src: GUESS (confidence: low) (calls ctor on DAT_143258450 with DAT_143258448, then registers dtor via atexit; global's class unkno)
// sub_1400bbdf0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b1040(void* obj, const void* arg);  // 140eb1040: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8970(void);  // 1417a8970: dtor thunk
extern "C" char DAT_143258448[];
extern "C" char DAT_143258450[];

extern "C" void sub_1400bbdf0(void) {
    BSFixedString_ctor_b1040(MistMenu_LogoNIF, DefaultLogoNIF);
    atexit((void (*)(void))BSFixedString_Release_On_a8970);
}
