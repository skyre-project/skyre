// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14219e678 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_14219e678[];
extern "C" void BSFixedString_Release_On_3ffa0();

extern "C" void sub_14000d870() {
    static_object::String(DAT_14219e678, "UDImageSpace", BSFixedString_Release_On_3ffa0);
}
