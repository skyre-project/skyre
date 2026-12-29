// name: Setting_fCombatThreatUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37a0 is the setting "fCombatThreatUpdateTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a37a0[];

extern "C" void sub_141760f70() {
    DestroySetting<GameSettings>(fCombatThreatUpdateTimeMin_Setting);
}
