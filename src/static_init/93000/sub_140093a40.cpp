// name: FixedString_BribeCost_Init  // src: EXE (constructs the BSFixedString at 143211ad0 from "BribeCost")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211ad0[];
extern "C" void sub_141792740();

extern "C" void sub_140093a40() {
    static_object::StringNoexcept(BribeCostTag, "BribeCost", sub_141792740);
}
