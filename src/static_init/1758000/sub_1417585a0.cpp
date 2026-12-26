// name: Setting_fCombatAcquireWeaponSearchRadiusBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4040 is the setting "fCombatAcquireWeaponSearchRadiusBuffer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4040[];

extern "C" void sub_1417585a0() {
    DestroySetting<GameSettings>(DAT_1420a4040);
}
