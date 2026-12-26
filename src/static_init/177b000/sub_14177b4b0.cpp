// name: Setting_iAllowRepairDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af660 is the setting "iAllowRepairDuringCombat")
#include "types/SettingInit.h"
extern "C" char DAT_1420af660[];

extern "C" void sub_14177b4b0() {
    DestroySetting<GameSettings>(DAT_1420af660);
}
