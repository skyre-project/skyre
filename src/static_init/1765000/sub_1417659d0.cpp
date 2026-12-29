// name: Setting_fCombatVulnerabilityMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7608 is the setting "fCombatVulnerabilityMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7608[];

extern "C" void sub_1417659d0() {
    DestroySetting<GameSettings>(fCombatVulnerabilityMod_Setting);
}
