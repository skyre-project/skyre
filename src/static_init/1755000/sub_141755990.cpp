// name: Setting_fSneakDistanceAttenuationExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edc0 is the setting "fSneakDistanceAttenuationExponent")
#include "types/SettingInit.h"
extern "C" char DAT_14209edc0[];

extern "C" void sub_141755990() {
    DestroySetting<GameSettings>(DAT_14209edc0);
}
