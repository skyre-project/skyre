// name: FixedString_Training_Sessions_Init  // src: EXE (constructs the BSFixedString at 1431a5070 from "Training Sessions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5070[];
extern "C" void sub_1417455c0();

extern "C" void sub_140015d00() {
    static_object::String(TESTrackedEvents_strTrainingSessions, "Training Sessions", sub_1417455c0);
}
