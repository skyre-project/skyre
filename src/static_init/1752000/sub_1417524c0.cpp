// name: Setting_fDistanceExteriorReactCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04a0 is the setting "fDistanceExteriorReactCombat")
#include "types/SettingInit.h"
extern "C" char DAT_1420a04a0[];

extern "C" void sub_1417524c0() {
    DestroySetting<GameSettings>(DAT_1420a04a0);
}
