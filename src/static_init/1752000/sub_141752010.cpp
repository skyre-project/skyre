// name: Setting_fDetectProjectileDistancePlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f000 is the setting "fDetectProjectileDistancePlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f000[];

extern "C" void sub_141752010() {
    DestroySetting<GameSettings>(fDetectProjectileDistancePlayer_Setting);
}
