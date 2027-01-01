// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432580f0 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432580f0[];
extern "C" void BSFixedString_Release_On_a8090();

extern "C" void sub_1400bae90() {
    static_object::String(DAT_1432580f0, "Apparel", BSFixedString_Release_On_a8090);
}
