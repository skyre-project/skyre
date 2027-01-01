// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143257e60 from "~Keys")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e60[];
extern "C" char DAT_141817340[];
extern "C" void BSFixedString_Release_On_a72d0();

extern "C" void sub_1400b93c0() {
    static_object::String(DAT_143257e60, str_Keys_2, BSFixedString_Release_On_a72d0);
}
