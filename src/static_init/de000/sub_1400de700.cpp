// name: FixedString_x_Init  // src: EXE (constructs the BSFixedString at 14326fba8 from "x_")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fba8[];
extern "C" char desc_141a081c8[];
extern "C" void sub_1417b0b50();

extern "C" void sub_1400de700() {
    static_object::String(g_strX, desc_141a081c8, sub_1417b0b50);
}
