// name: Setting_fRockitDamageBonusWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65a0 is the setting "fRockitDamageBonusWeightMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a65a0[];

extern "C" void sub_141769350() {
    DestroySetting<GameSettings>(fRockitDamageBonusWeightMin_Setting);
}
