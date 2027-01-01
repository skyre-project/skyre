// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143486788 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_143486788[];
extern "C" char desc_1417f0ba8[];
extern "C" void sub_1417c6360();

extern "C" void sub_140108720() {
    static_object::String(DAT_143486788, desc_1417f0ba8, sub_1417c6360);
}
