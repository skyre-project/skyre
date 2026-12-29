// name: Setting_fExplosionWaterRadiusRatio_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d38 is the setting "fExplosionWaterRadiusRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d38[];
extern "C" void dtor_14176fde0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059970() throw(...) {
    AddSetting<GameSettings>(fExplosionWaterRadiusRatio_Setting);
    atexit(dtor_14176fde0);
}
