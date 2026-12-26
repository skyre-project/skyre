// name: Setting_fDamageGunWeapCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7038 is the setting "fDamageGunWeapCondBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7038[];

extern "C" void sub_141765de0() {
    DestroySetting<GameSettings>(DAT_1420a7038);
}
