// name: Setting_fCombatThreatExtrudeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f80 is the setting "fCombatThreatExtrudeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f80[];

extern "C" void sub_1417657a0() {
    DestroySetting<GameSettings>(fCombatThreatExtrudeTime_Setting);
}
