// name: Setting_fCombatLineOfSightTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6900 is the setting "fCombatLineOfSightTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6900[];

extern "C" void sub_1417648f0() {
    DestroySetting<GameSettings>(fCombatLineOfSightTimer_Setting);
}
