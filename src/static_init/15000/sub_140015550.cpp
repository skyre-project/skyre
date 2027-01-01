// name: FixedString_Locks_Picked_Init  // src: EXE (constructs the BSFixedString at 1431a52a0 from "Locks Picked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52a0[];
extern "C" void sub_141745330();

extern "C" void sub_140015550() {
    static_object::String(TESTrackedEvents_strLocksPicked, "Locks Picked", sub_141745330);
}
