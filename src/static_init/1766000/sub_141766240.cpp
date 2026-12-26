// name: Setting_fDamageToWeaponLauncherMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7908 is the setting "fDamageToWeaponLauncherMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7908[];

extern "C" void sub_141766240() {
    DestroySetting<GameSettings>(DAT_1420a7908);
}
