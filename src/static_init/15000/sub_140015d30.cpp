// name: FixedString_Trespasses_Init  // src: EXE (constructs the BSFixedString at 1431a52f8 from "Trespasses")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52f8[];
extern "C" void sub_1417455d0();

extern "C" void sub_140015d30() {
    static_object::String(TESTrackedEvents_strTrespasses, "Trespasses", sub_1417455d0);
}
