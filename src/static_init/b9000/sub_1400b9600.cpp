// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257e70 from "SortABC")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e70[];
extern "C" char DAT_141817350[];
extern "C" void BSFixedString_Release_On_a7390();

extern "C" void sub_1400b9600() {
    static_object::String(g_strSortABC_4, str_SortABC, BSFixedString_Release_On_a7390);
}
