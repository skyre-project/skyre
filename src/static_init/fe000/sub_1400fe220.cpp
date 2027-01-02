// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d38d8 from "self")
// sub_1400fe220: static-init thunk; registers "self" init then atexit(sub_1417c0680).
#include "static_object.h"
#include <windows.h>

extern "C" char DAT_1433d38d8[];
extern "C" void BSFixedString_Release_On_c0680();  // 1417c0680

extern "C" void sub_1400fe220() {
    static_object::StringNoexcept(DAT_1433d38d8, "self", BSFixedString_Release_On_c0680);
}
