// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143486880 from "Refraction")
#include "static_object.h"

extern "C" char DAT_143486880[];
extern "C" char desc_1417f0dc0[];
extern "C" void sub_1417c6280();

extern "C" void sub_140108480() {
    static_object::String(DAT_143486880, desc_1417f0dc0, sub_1417c6280);
}
