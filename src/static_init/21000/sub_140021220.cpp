// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1431e0660 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1431e0660[];
extern "C" void sub_14174c730();

extern "C" void sub_140021220() {
    static_object::String(DAT_1431e0660, "DeferredShadows", sub_14174c730);
}
