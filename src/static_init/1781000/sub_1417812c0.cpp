// name: Setting_sLightFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6d0 is the setting "sLightFade")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae6d0[];

extern "C" void sub_1417812c0() {
    DestroySetting<GameSettings>(DAT_1420ae6d0);
}
