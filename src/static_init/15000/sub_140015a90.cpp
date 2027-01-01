// name: FixedString_Soul_Gems_Used_Init  // src: EXE (constructs the BSFixedString at 1431a5218 from "Soul Gems Used")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5218[];
extern "C" void sub_1417454f0();

extern "C" void sub_140015a90() {
    static_object::String(TESTrackedEvents_strSoulGemsUsed, "Soul Gems Used", sub_1417454f0);
}
