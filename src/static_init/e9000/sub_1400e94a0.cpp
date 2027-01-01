// name: FixedString_BSW_Init  // src: EXE (constructs the BSFixedString at 14332fee0 from "BSW")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332fee0[];
extern "C" char desc_141a72aa8[];
extern "C" void sub_1417b2c10();

extern "C" void sub_1400e94a0() {
    static_object::String(BSWArray_TagS, desc_141a72aa8, sub_1417b2c10);
}
