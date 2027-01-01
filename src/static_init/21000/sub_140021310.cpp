// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1431e06f8 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1431e06f8[];
extern "C" void sub_14174c780();

extern "C" void sub_140021310() {
    static_object::String(DAT_1431e06f8, "DrawWorldEnd", sub_14174c780);
}
