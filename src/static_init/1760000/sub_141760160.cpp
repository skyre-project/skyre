// name: Setting_fCombatSearchUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a10 is the setting "fCombatSearchUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a10[];

extern "C" void sub_141760160() {
    DestroySetting<GameSettings>(fCombatSearchUpdateTime_Setting);
}
