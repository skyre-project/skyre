// name: FixedString_BBX_Init  // src: EXE (constructs the BSFixedString at 14332e3b0 from "BBX")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e3b0[];
extern "C" char desc_141a6f8f8[];
extern "C" void sub_1417b2710();

extern "C" void sub_1400e8b10() {
    static_object::String(BSBound_TagS, desc_141a6f8f8, sub_1417b2710);
}
