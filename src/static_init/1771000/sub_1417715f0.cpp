// name: Setting_fMoveWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3e0 is the setting "fMoveWeightMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa3e0[];

extern "C" void sub_1417715f0() {
    DestroySetting<GameSettings>(fMoveWeightMin_Setting);
}
