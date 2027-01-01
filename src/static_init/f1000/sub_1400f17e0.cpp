// name: FixedString_Path_Manager_Stage_Init  // src: EXE (constructs the BSFixedString at 143350990 from "Path Manager Stage")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350990[];
extern "C" char desc_141abe500[];
extern "C" void sub_1417b60c0();

extern "C" void sub_1400f17e0() {
    static_object::String(IMovementPathManagerAgent_StageString, desc_141abe500, sub_1417b60c0);
}
