// name: FixedString_BSX_Init  // src: EXE (constructs the BSFixedString at 143327878 from "BSX")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143327878[];
extern "C" char desc_141a6a574[];
extern "C" void sub_1417b2380();

extern "C" void sub_1400e8060() {
    static_object::String(BSXFlags_TagS, desc_141a6a574, sub_1417b2380);
}
