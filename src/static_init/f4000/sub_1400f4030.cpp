// name: FixedString_Planner_Stage_Init  // src: EXE (constructs the BSFixedString at 143351008 from "Planner Stage")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143351008[];
extern "C" char desc_141ac6d10[];
extern "C" void sub_1417b7310();

extern "C" void sub_1400f4030() {
    static_object::String(IMovementPlannerAgent_StageString, desc_141ac6d10, sub_1417b7310);
}
