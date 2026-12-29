// name: Setting_fCombatGuardFollowBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c20 is the setting "fCombatGuardFollowBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c20[];

extern "C" void sub_141764580() {
    DestroySetting<GameSettings>(fCombatGuardFollowBufferDistance_Setting);
}
