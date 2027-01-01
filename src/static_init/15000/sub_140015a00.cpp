// name: FixedString_Skill_Increases_Init  // src: EXE (constructs the BSFixedString at 1431a5058 from "Skill Increases")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5058[];
extern "C" void sub_1417454c0();

extern "C" void sub_140015a00() {
    static_object::String(TESTrackedEvents_strSkillIncreases, "Skill Increases", sub_1417454c0);
}
