// name: FixedString_MonthWord_Init  // src: EXE (constructs the BSFixedString at 143230318 from "MonthWord")
// Static-init thunk: registers "MonthWord" global and atexit-registers its dtor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143230318;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_MonthWordSubTag(void);  // 141794690

extern "C" int sub_14009aff0() {
    try {
        BSFixedString_ctor_b0f90(&MonthWordSubTag, "MonthWord");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_MonthWordSubTag);
}
