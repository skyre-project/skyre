// name: FixedString_BSSysMonSocket_Init  // src: EXE (constructs the BSFixedString at 1436991f8 from "BSSysMonSocket")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1436991f8[];
extern "C" char desc_141b51460[];
extern "C" void sub_1417c7290();

extern "C" void sub_14010a690() {
    static_object::String(g_strBSSysMonSocket, desc_141b51460, sub_1417c7290);
}
