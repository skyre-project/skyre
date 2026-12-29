// name: Setting_iShockBranchSegmentsPerBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab730 is the setting "iShockBranchSegmentsPerBolt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab730[];

extern "C" void sub_14177a240() {
    DestroySetting<GameSettings>(iShockBranchSegmentsPerBolt_Setting);
}
