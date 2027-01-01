// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14219e630 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_14219e630[];
extern "C" void BSFixedString_Release_On_3fe80();

extern "C" void sub_14000d510() {
    static_object::String(DAT_14219e630, "MainZPrepass", BSFixedString_Release_On_3fe80);
}
