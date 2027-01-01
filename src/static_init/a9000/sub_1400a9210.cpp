// name: FixedString_Keep_Offset_From_Actor_Init  // src: EXE (constructs the BSFixedString at 14324fe48 from "Keep Offset From Actor")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14324fe48[];
extern "C" void sub_14179df50();

extern "C" void sub_1400a9210() {
    static_object::String(IMovementSetKeepOffsetFromActor_TypeString, "Keep Offset From Actor", sub_14179df50);
}
