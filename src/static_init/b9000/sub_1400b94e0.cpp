// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257df8 from "Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257df8[];
extern "C" char DAT_1418172a8[];
extern "C" void BSFixedString_Release_On_a7330();

extern "C" void sub_1400b94e0() {
    static_object::String(DAT_143257df8, str_Food, BSFixedString_Release_On_a7330);
}
