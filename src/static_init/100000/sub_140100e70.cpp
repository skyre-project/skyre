// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1433d5680 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1433d5680[];
extern "C" char desc_1417f0c28[];
extern "C" void sub_1417c1de0();

extern "C" void sub_140100e70() {
    static_object::String(DAT_1433d5680, desc_1417f0c28, sub_1417c1de0);
}
