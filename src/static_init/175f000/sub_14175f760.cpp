// name: Setting_fCombatRestoreHealthPercentMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d68 is the setting "fCombatRestoreHealthPercentMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d68[];

extern "C" void sub_14175f760() {
    DestroySetting<GameSettings>(fCombatRestoreHealthPercentMax_Setting);
}
