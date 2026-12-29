// name: Setting_fSneakFlyingDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eda8 is the setting "fSneakFlyingDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eda8[];

extern "C" void sub_141755ad0() {
    DestroySetting<GameSettings>(fSneakFlyingDistanceMult_Setting);
}
