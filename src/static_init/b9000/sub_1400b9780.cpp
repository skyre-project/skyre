// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257f58 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143257f58[];
extern "C" void BSFixedString_Release_On_a7410();

extern "C" void sub_1400b9780() {
    static_object::String(DAT_143257f58, "~Apparel", BSFixedString_Release_On_a7410);
}
