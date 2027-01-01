// name: FixedString_LookAtOnGain_Init  // src: EXE (constructs the BSFixedString at 1432584f8 from "LookAtOnGain")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432584f8[];
extern "C" void sub_1417a99b0();

extern "C" void sub_1400bd770() {
    static_object::StringNoexcept(strLookAtOnGainC, "LookAtOnGain", sub_1417a99b0);
}
