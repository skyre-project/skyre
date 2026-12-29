// name: Setting_fSneakRunningMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebe0 is the setting "fSneakRunningMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ebe0[];

extern "C" void sub_141755d50() {
    DestroySetting<GameSettings>(fSneakRunningMult_Setting);
}
