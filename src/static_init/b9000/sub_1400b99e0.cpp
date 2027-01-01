// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257f20 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257f20[];
extern "C" char DAT_1418172a8[];
extern "C" void BSFixedString_Release_On_a74d0();

extern "C" void sub_1400b99e0() {
    static_object::String(DAT_143257f20, str_Food, BSFixedString_Release_On_a74d0);
}
