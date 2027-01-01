// name: FixedString_Werewolf_Transformations_Init  // src: EXE (constructs the BSFixedString at 1431a50e0 from "Werewolf Transformations")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50e0[];
extern "C" void sub_141745660();

extern "C" void sub_140015ee0() {
    static_object::String(TESTrackedEvents_strWerewolfTransformations, "Werewolf Transformations", sub_141745660);
}
