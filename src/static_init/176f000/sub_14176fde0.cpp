// name: Setting_fExplosionWaterRadiusRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d38 is the setting "fExplosionWaterRadiusRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d38[];

extern "C" void sub_14176fde0() {
    DestroySetting<GameSettings>(fExplosionWaterRadiusRatio_Setting);
}
