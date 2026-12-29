// name: Setting_iMessCrippledLimbExplodeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c00 is the setting "iMessCrippledLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c00[];

extern "C" void sub_14176d1d0() {
    DestroySetting<GameSettings>(iMessCrippledLimbExplodeBonus_Setting);
}
