// name: Setting_iMessIntactLimbExplodeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6be8 is the setting "iMessIntactLimbExplodeBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6be8[];

extern "C" void sub_14176d270() {
    DestroySetting<GameSettings>(iMessIntactLimbExplodeBonus_Setting);
}
