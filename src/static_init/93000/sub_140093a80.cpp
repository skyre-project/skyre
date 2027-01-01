// name: FixedString_CrimeGoldNonviolent_Init  // src: EXE (constructs the BSFixedString at 143211ae8 from "CrimeGoldNonviolent")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211ae8[];
extern "C" void sub_141792750();

extern "C" void sub_140093a80() {
    static_object::StringNoexcept(CrimeGoldNonviolentTag, "CrimeGoldNonviolent", sub_141792750);
}
