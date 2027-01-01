// name: FixedString_Times_Jailed_Init  // src: EXE (constructs the BSFixedString at 1431a52b8 from "Times Jailed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52b8[];
extern "C" void sub_141745590();

extern "C" void sub_140015c70() {
    static_object::String(TESTrackedEvents_strTimesJailed, "Times Jailed", sub_141745590);
}
