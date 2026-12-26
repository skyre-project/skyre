// name: Setting_fMasserAngleFadeEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e5f8 is the setting "fMasserAngleFadeEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14209e5f8[];

extern "C" void sub_14174e660() {
    DestroySetting<GameSettings>(DAT_14209e5f8);
}
