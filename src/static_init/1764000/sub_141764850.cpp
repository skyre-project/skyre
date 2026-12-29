// name: Setting_fCombatItemRestoreTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c38 is the setting "fCombatItemRestoreTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c38[];

extern "C" void sub_141764850() {
    DestroySetting<GameSettings>(fCombatItemRestoreTimer_Setting);
}
