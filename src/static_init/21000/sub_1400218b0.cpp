// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1431e0620 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1431e0620[];
extern "C" void sub_14174c960();

extern "C" void sub_1400218b0() {
    static_object::String(DAT_1431e0620, "UDImageSpace", sub_14174c960);
}
