// name: Setting_fCombatBackoffMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ee0 is the setting "fCombatBackoffMinDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ee0[];

extern "C" void sub_141759770() {
    DestroySetting<GameSettings>(fCombatBackoffMinDistanceMult_Setting);
}
