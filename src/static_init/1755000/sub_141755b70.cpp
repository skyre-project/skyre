// name: Setting_fSneakLightMoveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ecd0 is the setting "fSneakLightMoveMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ecd0[];

extern "C" void sub_141755b70() {
    DestroySetting<GameSettings>(fSneakLightMoveMult_Setting);
}
