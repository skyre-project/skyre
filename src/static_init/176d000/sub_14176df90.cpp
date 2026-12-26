// name: Setting_fActorWeaponDesirabilityDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8808 is the setting "fActorWeaponDesirabilityDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8808[];

extern "C" void sub_14176df90() {
    DestroySetting<GameSettings>(DAT_1420a8808);
}
