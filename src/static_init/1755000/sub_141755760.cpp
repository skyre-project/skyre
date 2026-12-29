// name: Setting_fSneakAmbushTargetMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fab0 is the setting "fSneakAmbushTargetMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fab0[];

extern "C" void sub_141755760() {
    DestroySetting<GameSettings>(fSneakAmbushTargetMod_Setting);
}
