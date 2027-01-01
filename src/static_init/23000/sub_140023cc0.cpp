// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1431e0c50 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1431e0c50[];
extern "C" void sub_14174e110();

extern "C" void sub_140023cc0() {
    static_object::String(DAT_1431e0c50, "DeferredShadows", sub_14174e110);
}
