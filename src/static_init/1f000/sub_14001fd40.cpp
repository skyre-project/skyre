// name: FixedString_Race_Init  // src: EXE (constructs the BSFixedString at 1431e0580 from "Race")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0580;
extern "C" const char DAT_14184258c[];
extern "C" void BSFixedString_Release_On_4bad0();

extern "C" void sub_14001fd40() {
    static_object::StringNoexcept(&RaceSubTag, str_Race, BSFixedString_Release_On_4bad0);
}
