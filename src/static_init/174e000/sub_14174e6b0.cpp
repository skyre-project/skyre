// name: Setting_fMasserAngleFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e5e0 is the setting "fMasserAngleFadeStart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e5e0[];

extern "C" void sub_14174e6b0() {
    DestroySetting<GameSettings>(DAT_14209e5e0);
}
