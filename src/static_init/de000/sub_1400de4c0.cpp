// name: FixedString_DATA_Init  // src: EXE (constructs the BSFixedString at 14326fb88 from "DATA")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb88[];
extern "C" char desc_14190c938[];
extern "C" void sub_1417b0ab0();

extern "C" void sub_1400de4c0() {
    static_object::String(g_strDATA, desc_14190c938, sub_1417b0ab0);
}
