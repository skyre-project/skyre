// name: Setting_fSneakLightExteriorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec10 is the setting "fSneakLightExteriorMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ec10[];

extern "C" void sub_141755b20() {
    DestroySetting<GameSettings>(DAT_14209ec10);
}
