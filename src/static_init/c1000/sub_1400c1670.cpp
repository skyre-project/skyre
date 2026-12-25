// name: FixedString_OnSaveDataEventSaveFAILED_Init  // src: EXE (constructs the BSFixedString at 143258b48 from "OnSaveDataEventSaveFAILED")
// sub_1400c1670 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc60(void);  // 1417abc60: dtor thunk
extern "C" char DAT_143258b48[];

extern "C" void sub_1400c1670(void) {
    BSFixedString_ctor_b0f90(DAT_143258b48, "OnSaveDataEventSaveFAILED");
    atexit((void (*)(void))BSFixedString_Release_On_abc60);
}
