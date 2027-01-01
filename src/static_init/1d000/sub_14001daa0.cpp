// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1431dfe38 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1431dfe38[];
extern "C" void sub_14174a790();

extern "C" void sub_14001daa0() {
    static_object::String(DAT_1431dfe38, "DeferredShadows", sub_14174a790);
}
