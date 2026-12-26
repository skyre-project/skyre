// name: Setting_fCombatShoutLongRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3068 is the setting "fCombatShoutLongRecoveryTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3068[];

extern "C" void sub_141760340() {
    DestroySetting<GameSettings>(DAT_1420a3068);
}
