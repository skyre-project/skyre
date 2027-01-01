// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1432208f0 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1432208f0[];
extern "C" void sub_141793090();

extern "C" void sub_1400974b0() {
    static_object::String(DAT_1432208f0, "AccumLight", sub_141793090);
}
