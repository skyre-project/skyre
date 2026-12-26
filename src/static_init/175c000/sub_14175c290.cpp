// name: Setting_fCombatFlankingStalkRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2330 is the setting "fCombatFlankingStalkRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2330[];

extern "C" void sub_14175c290() {
    DestroySetting<GameSettings>(DAT_1420a2330);
}
