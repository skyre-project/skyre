// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257e48 from "~Food")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e48[];
extern "C" char DAT_14181731c[];
extern "C" void BSFixedString_Release_On_a72b0();

extern "C" void sub_1400b9360() {
    static_object::String(DAT_143257e48, str_Food_2, BSFixedString_Release_On_a72b0);
}
