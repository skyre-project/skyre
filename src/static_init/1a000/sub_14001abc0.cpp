// name: FixedString_Data_Vis_Init  // src: EXE (constructs the BSFixedString at 1431df198 from "Data\Vis")
#include "static_object.h"

extern "C" char DAT_1431df198[];
extern "C" void BSFixedString_Release_On_48d90();

extern "C" void sub_14001abc0() {
    static_object::String(DAT_1431df198, "Data\\Vis", BSFixedString_Release_On_48d90);
}
