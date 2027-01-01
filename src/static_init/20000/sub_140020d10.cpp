// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431e0498 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1431e0498[];
extern "C" void sub_14174c450();

extern "C" void sub_140020d10() {
    static_object::String(DAT_1431e0498, "Scrolls", sub_14174c450);
}
