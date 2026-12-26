// name: Setting_fCombatRelativeDamageMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7620 is the setting "fCombatRelativeDamageMod")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7620[];

extern "C" void sub_141765160() {
    DestroySetting<GameSettings>(DAT_1420a7620);
}
