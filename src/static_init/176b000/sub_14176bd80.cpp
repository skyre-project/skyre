// name: Setting_fWeaponConditionJam4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5808 is the setting "fWeaponConditionJam4")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5808[];

extern "C" void sub_14176bd80() {
    DestroySetting<GameSettings>(DAT_1420a5808);
}
