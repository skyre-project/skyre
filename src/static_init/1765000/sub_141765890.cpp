// name: Setting_fCombatThreatRatioUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5190 is the setting "fCombatThreatRatioUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5190[];

extern "C" void sub_141765890() {
    DestroySetting<GameSettings>(fCombatThreatRatioUpdateTime_Setting);
}
