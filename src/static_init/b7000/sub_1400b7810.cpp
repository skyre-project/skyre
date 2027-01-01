// name: FixedString_HKWarhammer_Init  // src: EXE (constructs the BSFixedString at 143256538 from "HKWarhammer")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256538[];
extern "C" void sub_1417a6480();

extern "C" void sub_1400b7810() {
    static_object::String(g_strHKWarhammer, "HKWarhammer", sub_1417a6480);
}
