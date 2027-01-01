// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1431defc0 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1431defc0[];
extern "C" void BSFixedString_Release_On_49090();

extern "C" void sub_14001b430() {
    static_object::String(DAT_1431defc0, "UDImageSpace", BSFixedString_Release_On_49090);
}
