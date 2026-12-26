// name: Setting_fAIExplosiveWeaponRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c80 is the setting "fAIExplosiveWeaponRangeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7c80[];

extern "C" void sub_141761740() {
    DestroySetting<GameSettings>(DAT_1420a7c80);
}
