// name: Setting_fCombatDialogueTauntMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d10 is the setting "fCombatDialogueTauntMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d10[];

extern "C" void sub_141763f90() {
    DestroySetting<GameSettings>(fCombatDialogueTauntMaxElapsedTime_Setting);
}
