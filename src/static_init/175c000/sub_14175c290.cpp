// name: Setting_fCombatFlankingStalkRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2330 is the setting "fCombatFlankingStalkRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2330[];

extern "C" void sub_14175c290() {
    DestroySetting<GameSettings>(fCombatFlankingStalkRange_Setting);
}
