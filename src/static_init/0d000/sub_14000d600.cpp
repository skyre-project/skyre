// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14219e620 from "Render")
#include "static_object.h"

extern "C" char DAT_14219e620[];
extern "C" void BSFixedString_Release_On_3fed0();

extern "C" void sub_14000d600() {
    static_object::String(DAT_14219e620, "Render", BSFixedString_Release_On_3fed0);
}
