// name: Setting_fCombatSearchUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a10 is the setting "fCombatSearchUpdateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3a10[];

extern "C" void sub_141760160() {
    DestroySetting<GameSettings>(DAT_1420a3a10);
}
