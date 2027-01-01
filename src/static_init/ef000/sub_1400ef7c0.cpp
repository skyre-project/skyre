// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 14333af18 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_14333af18[];
extern "C" char desc_1417f0c08[];
extern "C" void sub_1417b53d0();

extern "C" void sub_1400ef7c0() {
    static_object::String(DAT_14333af18, desc_1417f0c08, sub_1417b53d0);
}
