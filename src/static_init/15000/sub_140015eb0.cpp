// name: FixedString_Days_as_a_Werewolf_Init  // src: EXE (constructs the BSFixedString at 1431a50c8 from "Days as a Werewolf")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50c8[];
extern "C" void sub_141745650();

extern "C" void sub_140015eb0() {
    static_object::String(TESTrackedEvents_strWerewolfDays, "Days as a Werewolf", sub_141745650);
}
