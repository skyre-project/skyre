// name: Setting_fCombatThreatUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37b8 is the setting "fCombatThreatUpdateTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a37b8[];

extern "C" void sub_141760f20() {
    DestroySetting<GameSettings>(fCombatThreatUpdateTimeMax_Setting);
}
