// name: Setting_fWeaponConditionCriticalChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7830 is the setting "fWeaponConditionCriticalChanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7830[];

extern "C" void sub_14176bbf0() {
    DestroySetting<GameSettings>(DAT_1420a7830);
}
