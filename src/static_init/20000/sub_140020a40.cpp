// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431e04d8 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_1431e04d8[];
extern "C" void sub_14174c360();

extern "C" void sub_140020a40() {
    static_object::String(DAT_1431e04d8, "~Apparel", sub_14174c360);
}
