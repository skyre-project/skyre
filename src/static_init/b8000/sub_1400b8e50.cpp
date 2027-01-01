// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257d90 from "~Books")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d90[];
extern "C" void BSFixedString_Release_On_a7010();

extern "C" void sub_1400b8e50() {
    static_object::String(g_strBooks_2, "~Books", BSFixedString_Release_On_a7010);
}
