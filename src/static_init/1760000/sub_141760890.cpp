// name: Setting_fCombatStrafeChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fd0 is the setting "fCombatStrafeChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1fd0[];

extern "C" void sub_141760890() {
    DestroySetting<GameSettings>(fCombatStrafeChanceMin_Setting);
}
