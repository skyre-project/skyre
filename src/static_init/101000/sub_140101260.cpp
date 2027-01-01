// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1433d5738 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1433d5738[];
extern "C" char desc_1417f0dc0[];
extern "C" void sub_1417c1f30();

extern "C" void sub_140101260() {
    static_object::String(DAT_1433d5738, desc_1417f0dc0, sub_1417c1f30);
}
