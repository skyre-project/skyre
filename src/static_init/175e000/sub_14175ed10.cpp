// name: Setting_fCombatPathingIncompletePathMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d10 is the setting "fCombatPathingIncompletePathMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d10[];

extern "C" void sub_14175ed10() {
    DestroySetting<GameSettings>(fCombatPathingIncompletePathMinDistance_Setting);
}
