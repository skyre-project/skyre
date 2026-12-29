// name: Setting_fSneakLightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebf8 is the setting "fSneakLightMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ebf8[];

extern "C" void sub_141755bc0() {
    DestroySetting<GameSettings>(fSneakLightMult_Setting);
}
