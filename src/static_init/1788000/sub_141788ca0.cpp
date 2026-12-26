// name: Setting_sWeaponSmithing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd80 is the setting "sWeaponSmithing")
#include "types/SettingInit.h"
extern "C" char DAT_1420afd80[];

extern "C" void sub_141788ca0() {
    DestroySetting<GameSettings>(DAT_1420afd80);
}
