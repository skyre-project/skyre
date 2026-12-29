// name: Setting_fCombatRangedStandoffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6990 is the setting "fCombatRangedStandoffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6990[];

extern "C" void sub_141765110() {
    DestroySetting<GameSettings>(fCombatRangedStandoffTimer_Setting);
}
