// name: Setting_fCombatThreatSignificantScore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ff8 is the setting "fCombatThreatSignificantScore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ff8[];

extern "C" void sub_1417658e0() {
    DestroySetting<GameSettings>(fCombatThreatSignificantScore_Setting);
}
