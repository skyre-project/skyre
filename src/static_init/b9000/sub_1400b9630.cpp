// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143257e80 from "SortValue")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e80[];
extern "C" char DAT_141817368[];
extern "C" void BSFixedString_Release_On_a73a0();

extern "C" void sub_1400b9630() {
    static_object::String(g_strSortValue_4, str_SortValue, BSFixedString_Release_On_a73a0);
}
