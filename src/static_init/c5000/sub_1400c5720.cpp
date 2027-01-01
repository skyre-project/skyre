// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1432598e0 from "SortValue")
#include "static_object.h"

extern "C" char DAT_1432598e0[];
extern "C" void sub_1417ae610();

extern "C" void sub_1400c5720() {
    static_object::String(DAT_1432598e0, "SortValue", sub_1417ae610);
}
