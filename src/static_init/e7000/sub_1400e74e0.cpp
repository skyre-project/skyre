// name: FixedString_BSPSysHavokUpdateModifier_Init  // src: EXE (constructs the BSFixedString at 14331f160 from "BSPSysHavokUpdateModifier")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331f160[];
extern "C" char desc_141a5f440[];
extern "C" void sub_1417b2120();

extern "C" void sub_1400e74e0() {
    static_object::String(BSPSysHavokUpdateModifier_HavokUpdateModTagS, desc_141a5f440, sub_1417b2120);
}
