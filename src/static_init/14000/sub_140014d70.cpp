// name: FixedString_Bribes_Init  // src: EXE (constructs the BSFixedString at 1431a50a8 from "Bribes")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a50a8[];
extern "C" void sub_141745090();

extern "C" void sub_140014d70() {
    static_object::String(TESTrackedEvents_strBribes, "Bribes", sub_141745090);
}
