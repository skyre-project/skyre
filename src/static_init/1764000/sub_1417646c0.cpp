// name: Setting_fCombatInTheWayTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6948 is the setting "fCombatInTheWayTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6948[];

extern "C" void sub_1417646c0() {
    DestroySetting<GameSettings>(fCombatInTheWayTimer_Setting);
}
