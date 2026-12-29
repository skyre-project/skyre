// name: Setting_fIronSightsGunMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5478 is the setting "fIronSightsGunMotionBlur")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5478[];

extern "C" void sub_141767b40() {
    DestroySetting<GameSettings>(fIronSightsGunMotionBlur_Setting);
}
