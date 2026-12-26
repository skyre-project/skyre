// name: Setting_fWardAngleForExplosions_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abad8 is the setting "fWardAngleForExplosions")
#include "types/SettingInit.h"
extern "C" char DAT_1420abad8[];

extern "C" void sub_141779cf0() {
    DestroySetting<GameSettings>(DAT_1420abad8);
}
