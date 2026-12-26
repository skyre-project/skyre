// name: Setting_fAIDistanceTeammateDrawWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fde0 is the setting "fAIDistanceTeammateDrawWeapon")
#include "types/SettingInit.h"
extern "C" char Setting_fAIDistanceTeammateDrawWeapon[];

extern "C" void sub_14174f630() {
    DestroySetting<GameSettings>(Setting_fAIDistanceTeammateDrawWeapon);
}
