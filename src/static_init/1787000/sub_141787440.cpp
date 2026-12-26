// name: Setting_sShadowFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6b8 is the setting "sShadowFade")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae6b8[];

extern "C" void sub_141787440() {
    DestroySetting<GameSettings>(DAT_1420ae6b8);
}
