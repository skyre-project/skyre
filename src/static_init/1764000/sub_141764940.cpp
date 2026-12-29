// name: Setting_fCombatLocationTargetRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c08 is the setting "fCombatLocationTargetRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c08[];

extern "C" void sub_141764940() {
    DestroySetting<GameSettings>(fCombatLocationTargetRadiusMin_Setting);
}
