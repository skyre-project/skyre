// name: FixedString_BSSysMonMemOps_Init  // src: EXE (constructs the BSFixedString at 143699200 from "BSSysMonMemOps")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143699200[];
extern "C" char desc_141b51470[];
extern "C" void sub_1417c7280();

extern "C" void sub_14010a660() {
    static_object::String(g_strBSSysMonMemOps, desc_141b51470, sub_1417c7280);
}
