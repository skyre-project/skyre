// name: Setting_fCombatDialogueTauntMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d10 is the setting "fCombatDialogueTauntMaxElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4d10[];

extern "C" void sub_141763f90() {
    DestroySetting<GameSettings>(DAT_1420a4d10);
}
