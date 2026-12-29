// name: Setting_fCombatLandingZoneDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2978 is the setting "fCombatLandingZoneDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2978[];

extern "C" void sub_14175d8c0() {
    DestroySetting<GameSettings>(fCombatLandingZoneDistance_Setting);
}
