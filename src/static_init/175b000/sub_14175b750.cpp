// name: Setting_fCombatFallbackMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d60 is the setting "fCombatFallbackMaxAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d60[];

extern "C" void sub_14175b750() {
    DestroySetting<GameSettings>(fCombatFallbackMaxAngle_Setting);
}
