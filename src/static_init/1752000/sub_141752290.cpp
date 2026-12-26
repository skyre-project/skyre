// name: Setting_fDetectionSneakLightMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ecb8 is the setting "fDetectionSneakLightMod")
#include "types/SettingInit.h"
extern "C" char DAT_14209ecb8[];

extern "C" void sub_141752290() {
    DestroySetting<GameSettings>(DAT_14209ecb8);
}
