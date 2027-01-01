// name: FixedString_Set_Player_Controls_Init  // src: EXE (constructs the BSFixedString at 14324fd88 from "Set Player Controls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14324fd88[];
extern "C" void sub_14179daa0();

extern "C" void sub_1400a84c0() {
    static_object::String(IMovementSetPlayerControls_TypeString, "Set Player Controls", sub_14179daa0);
}
