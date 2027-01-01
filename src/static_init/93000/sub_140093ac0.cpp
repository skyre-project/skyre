// name: FixedString_CrimeGold_Init  // src: EXE (constructs the BSFixedString at 143211ad8 from "CrimeGold")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211ad8[];
extern "C" void sub_141792760();

extern "C" void sub_140093ac0() {
    static_object::StringNoexcept(CrimeGoldTag, "CrimeGold", sub_141792760);
}
