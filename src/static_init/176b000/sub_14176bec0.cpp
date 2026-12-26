// name: Setting_fWeaponConditionJam8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5868 is the setting "fWeaponConditionJam8")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5868[];

extern "C" void sub_14176bec0() {
    DestroySetting<GameSettings>(DAT_1420a5868);
}
