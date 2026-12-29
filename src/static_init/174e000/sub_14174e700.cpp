// name: Setting_fMasserAngleShadowEarlyFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e610 is the setting "fMasserAngleShadowEarlyFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e610[];

extern "C" void sub_14174e700() {
    DestroySetting<GameSettings>(fMasserAngleShadowEarlyFade_Setting);
}
