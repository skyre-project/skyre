// name: FixedString_HKCrossbow_Init  // src: EXE (constructs the BSFixedString at 143256518 from "HKCrossbow")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256518[];
extern "C" void sub_1417a6280();

extern "C" void sub_1400b7210() {
    static_object::String(g_strHKCrossbow, "HKCrossbow", sub_1417a6280);
}
