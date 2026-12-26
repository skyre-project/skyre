// name: Setting_fCombatMagicOffensiveMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c60 is the setting "fCombatMagicOffensiveMinCastTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2c60[];

extern "C" void sub_14175e090() {
    DestroySetting<GameSettings>(DAT_1420a2c60);
}
