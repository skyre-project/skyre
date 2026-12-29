// name: Setting_fObjectHitWeaponReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b28 is the setting "fObjectHitWeaponReach")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b28[];

extern "C" void sub_141771870() {
    DestroySetting<GameSettings>(fObjectHitWeaponReach_Setting);
}
