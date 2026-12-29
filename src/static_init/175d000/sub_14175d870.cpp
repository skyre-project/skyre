// name: Setting_fCombatLandingSearchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2990 is the setting "fCombatLandingSearchDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2990[];

extern "C" void sub_14175d870() {
    DestroySetting<GameSettings>(fCombatLandingSearchDistance_Setting);
}
