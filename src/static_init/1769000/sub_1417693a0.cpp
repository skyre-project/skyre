// name: Setting_fRockitDamageBonusWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6588 is the setting "fRockitDamageBonusWeightMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6588[];

extern "C" void sub_1417693a0() {
    DestroySetting<GameSettings>(fRockitDamageBonusWeightMult_Setting);
}
