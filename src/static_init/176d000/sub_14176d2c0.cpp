// name: Setting_iMessTargetedLimbExplodeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c18 is the setting "iMessTargetedLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c18[];

extern "C" void sub_14176d2c0() {
    DestroySetting<GameSettings>(iMessTargetedLimbExplodeBonus_Setting);
}
