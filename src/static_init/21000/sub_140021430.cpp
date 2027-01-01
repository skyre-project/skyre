// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1431e0650 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1431e0650[];
extern "C" void sub_14174c7e0();

extern "C" void sub_140021430() {
    static_object::String(DAT_1431e0650, "FrustumSwMap", sub_14174c7e0);
}
