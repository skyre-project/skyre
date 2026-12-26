// name: Setting_fSneakAmbushNonTargetMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fac8 is the setting "fSneakAmbushNonTargetMod")
#include "types/SettingInit.h"
extern "C" char DAT_14209fac8[];

extern "C" void sub_141755710() {
    DestroySetting<GameSettings>(DAT_14209fac8);
}
