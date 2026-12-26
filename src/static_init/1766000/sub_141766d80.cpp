// name: Setting_fGrenadeHighArcSpeedPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47e8 is the setting "fGrenadeHighArcSpeedPercentage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a47e8[];

extern "C" void sub_141766d80() {
    DestroySetting<GameSettings>(DAT_1420a47e8);
}
