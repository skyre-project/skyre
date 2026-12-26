// name: Setting_fCombatAcquireWeaponReachDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4028 is the setting "fCombatAcquireWeaponReachDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4028[];

extern "C" void sub_141758460() {
    DestroySetting<GameSettings>(DAT_1420a4028);
}
