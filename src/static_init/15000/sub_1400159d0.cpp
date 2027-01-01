// name: FixedString_Skill_Books_Read_Init  // src: EXE (constructs the BSFixedString at 1431a5060 from "Skill Books Read")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5060[];
extern "C" void sub_1417454b0();

extern "C" void sub_1400159d0() {
    static_object::String(TESTrackedEvents_strSkillBooksRead, "Skill Books Read", sub_1417454b0);
}
