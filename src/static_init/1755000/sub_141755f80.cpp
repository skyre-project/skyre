// name: Setting_fSneakStealthBoyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edd8 is the setting "fSneakStealthBoyMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209edd8[];

extern "C" void sub_141755f80() {
    DestroySetting<GameSettings>(fSneakStealthBoyMult_Setting);
}
