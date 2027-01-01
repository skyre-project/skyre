// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143204468 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143204468[];
extern "C" void sub_14178fd80();

extern "C" void sub_14008f6d0() {
    static_object::String(DAT_143204468, "DeferredShadows", sub_14178fd80);
}
