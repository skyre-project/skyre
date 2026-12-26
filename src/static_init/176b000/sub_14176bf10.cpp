// name: Setting_fWeaponConditionJam9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5880 is the setting "fWeaponConditionJam9")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5880[];

extern "C" void sub_14176bf10() {
    DestroySetting<GameSettings>(DAT_1420a5880);
}
