// name: Setting_fMasserAngleShadowEarlyFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e610 is the setting "fMasserAngleShadowEarlyFade")
#include "types/SettingInit.h"
extern "C" char DAT_14209e610[];

extern "C" void sub_14174e700() {
    DestroySetting<GameSettings>(DAT_14209e610);
}
