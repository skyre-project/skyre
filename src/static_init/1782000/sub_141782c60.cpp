// name: Setting_sNoRepairInCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4b8 is the setting "sNoRepairInCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad4b8[];

extern "C" void sub_141782c60() {
    DestroySetting<GameSettings>(sNoRepairInCombat_Setting);
}
