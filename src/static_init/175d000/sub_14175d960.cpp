// name: Setting_fCombatMagicArmorDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ee8 is the setting "fCombatMagicArmorDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ee8[];

extern "C" void sub_14175d960() {
    DestroySetting<GameSettings>(fCombatMagicArmorDistanceMin_Setting);
}
