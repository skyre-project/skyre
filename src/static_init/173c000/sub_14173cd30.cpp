// name: Setting_fMagicSprayMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bb0 is the setting "fMagicSprayMaximumDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076bb0[];

extern "C" void sub_14173cd30() {
    DestroySetting<GameSettings>(DAT_142076bb0);
}
