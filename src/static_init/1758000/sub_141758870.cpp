// name: Setting_fCombatAdvanceOuterRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c88 is the setting "fCombatAdvanceOuterRadiusMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1c88[];

extern "C" void sub_141758870() {
    DestroySetting<GameSettings>(fCombatAdvanceOuterRadiusMax_Setting);
}
