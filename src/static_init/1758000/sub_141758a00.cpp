// name: Setting_fCombatAimDeltaThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3098 is the setting "fCombatAimDeltaThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3098[];

extern "C" void sub_141758a00() {
    DestroySetting<GameSettings>(fCombatAimDeltaThreshold_Setting);
}
