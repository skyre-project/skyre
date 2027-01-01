// name: FixedString_AtT_Init  // src: EXE (constructs the BSFixedString at 1421a3d80 from "AtT")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1421a3d80[];
extern "C" char DAT_1417fc5d0[];
extern "C" void BSFixedString_Release_On_416d0();

extern "C" void sub_14000fb90() {
    static_object::String(g_strAtT, str_AtT, BSFixedString_Release_On_416d0);
}
