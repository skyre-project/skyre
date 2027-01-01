// name: FixedString_Up_Init  // src: EXE (constructs the BSFixedString at 14332e390 from "Up")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e390[];
extern "C" char desc_141b54488[];
extern "C" void sub_1417b2680();

extern "C" void sub_1400e8940() {
    static_object::String(g_strUp, desc_141b54488, sub_1417b2680);
}
