// name: FixedString_BSPSysRecycleBoundModifier_Init  // src: EXE (constructs the BSFixedString at 14331f4e8 from "BSPSysRecycleBoundModifier")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331f4e8[];
extern "C" char desc_141a5fea8[];
extern "C" void sub_1417b21b0();

extern "C" void sub_1400e7be0() {
    static_object::String(BSPSysRecycleBoundModifier_ModifierTagS, desc_141a5fea8, sub_1417b21b0);
}
