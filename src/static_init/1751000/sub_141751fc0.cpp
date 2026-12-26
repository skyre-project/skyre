// name: Setting_fDetectProjectileDistanceNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f018 is the setting "fDetectProjectileDistanceNPC")
#include "types/SettingInit.h"
extern "C" char DAT_14209f018[];

extern "C" void sub_141751fc0() {
    DestroySetting<GameSettings>(DAT_14209f018);
}
