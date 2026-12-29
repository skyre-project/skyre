// name: Setting_iPersuasionDemandScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90f0 is the setting "iPersuasionDemandScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a90f0[];

extern "C" void sub_1417765f0() {
    DestroySetting<GameSettings>(iPersuasionDemandScale_Setting);
}
