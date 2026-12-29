// name: Setting_fDistanceInteriorReactCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04b8 is the setting "fDistanceInteriorReactCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a04b8[];

extern "C" void sub_141752510() {
    DestroySetting<GameSettings>(fDistanceInteriorReactCombat_Setting);
}
