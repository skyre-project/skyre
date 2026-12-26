// name: Setting_fMagicLightHeightOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab178 is the setting "fMagicLightHeightOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab178[];

extern "C" void sub_141778440() {
    DestroySetting<GameSettings>(DAT_1420ab178);
}
