// name: FixedString_People_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5158 from "People Killed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5158[];
extern "C" void sub_1417453e0();

extern "C" void sub_140015760() {
    static_object::String(TESTrackedEvents_strPeopleKilled, "People Killed", sub_1417453e0);
}
