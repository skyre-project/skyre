// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1434360f0 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1434360f0[];
extern "C" char desc_1417f0bf0[];
extern "C" void sub_1417c3160();

extern "C" void sub_140102f50() {
    static_object::String(DAT_1434360f0, desc_1417f0bf0, sub_1417c3160);
}
