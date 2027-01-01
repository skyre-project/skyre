// name: FixedString_Persuasions_Init  // src: EXE (constructs the BSFixedString at 1431a50a0 from "Persuasions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50a0[];
extern "C" void sub_1417453f0();

extern "C" void sub_140015790() {
    static_object::String(TESTrackedEvents_strPersuasions, "Persuasions", sub_1417453f0);
}
