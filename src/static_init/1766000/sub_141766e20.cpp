// name: Setting_fGrenadeThrowHitFractionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49f8 is the setting "fGrenadeThrowHitFractionThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a49f8[];

extern "C" void sub_141766e20() {
    DestroySetting<GameSettings>(fGrenadeThrowHitFractionThreshold_Setting);
}
