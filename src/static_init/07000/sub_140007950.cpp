// name: RegisterStaticGlobalCtor  // src: GUESS (confidence: low) (constructs one global with init data, then registers its destructor via atexit)
// 0x140007950: static-init thunk: ctor(&global, &initData, 0) then atexit(dtor thunk).
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" void std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" char DAT_1420db6d0[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_14173bbd0();
extern "C" void sub_140007950() {
    std_string_assign_0d1b0(g_ClearStaticMenuString_flag, str_Empty_19, 0);
    atexit(sub_14173bbd0);
}
