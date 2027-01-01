// name: FixedString_CrimeGoldViolent_Init  // src: EXE (constructs the BSFixedString at 143211ae0 from "CrimeGoldViolent")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211ae0[];
extern "C" void sub_141792770();

extern "C" void sub_140093b00() {
    static_object::StringNoexcept(CrimeGoldViolentTag, "CrimeGoldViolent", sub_141792770);
}
