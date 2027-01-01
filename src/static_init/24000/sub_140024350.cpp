// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1431e0c10 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_1431e0c10[];
extern "C" void sub_14174e340();

extern "C" void sub_140024350() {
    static_object::String(DAT_1431e0c10, "UDImageSpace", sub_14174e340);
}
