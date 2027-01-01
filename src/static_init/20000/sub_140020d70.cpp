// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1431e0528 from "SortValue")
#include "static_object.h"

extern "C" char DAT_1431e0528[];
extern "C" void sub_14174c470();

extern "C" void sub_140020d70() {
    static_object::String(DAT_1431e0528, "SortValue", sub_14174c470);
}
