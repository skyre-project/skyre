// name: Setting_fDamageGunWeapCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7050 is the setting "fDamageGunWeapCondMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7050[];

extern "C" void sub_141765e30() {
    DestroySetting<GameSettings>(fDamageGunWeapCondMult_Setting);
}
