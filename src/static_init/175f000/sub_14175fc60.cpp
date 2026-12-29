// name: Setting_fCombatSearchExteriorRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a70 is the setting "fCombatSearchExteriorRadiusMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a70[];

extern "C" void sub_14175fc60() {
    DestroySetting<GameSettings>(fCombatSearchExteriorRadiusMax_Setting);
}
