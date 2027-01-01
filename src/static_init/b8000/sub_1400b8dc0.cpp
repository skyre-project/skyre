// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257d40 from "Books")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d40[];
extern "C" void BSFixedString_Release_On_a6fe0();

extern "C" void sub_1400b8dc0() {
    static_object::String(g_strBooks, "Books", BSFixedString_Release_On_a6fe0);
}
