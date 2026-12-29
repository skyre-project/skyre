// name: Setting_fCombatAimMeleeUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30e0 is the setting "fCombatAimMeleeUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a30e0[];

extern "C" void sub_141758af0() {
    DestroySetting<GameSettings>(fCombatAimMeleeUpdateTime_Setting);
}
