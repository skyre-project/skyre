// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257f08 from "Apparel")
#include "static_object.h"

extern "C" char DAT_143257f08[];
extern "C" void BSFixedString_Release_On_a73e0();

extern "C" void sub_1400b96f0() {
    static_object::String(DAT_143257f08, "Apparel", BSFixedString_Release_On_a73e0);
}
