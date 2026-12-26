// name: Setting_fCombatMagicArmorDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f00 is the setting "fCombatMagicArmorDistanceMax")
#include "types/SettingInit.h"
extern "C" char fCombatMagicArmorDistanceMax[];

extern "C" void sub_14175d910() {
    DestroySetting<GameSettings>(fCombatMagicArmorDistanceMax);
}
