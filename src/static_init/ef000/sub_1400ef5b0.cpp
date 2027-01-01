// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14333af28 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_14333af28[];
extern "C" char desc_1417f0c28[];
extern "C" void sub_1417b5320();

extern "C" void sub_1400ef5b0() {
    static_object::String(DAT_14333af28, desc_1417f0c28, sub_1417b5320);
}
