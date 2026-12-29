// name: Setting_bEnableBoundingVolumeOcclusion_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d20 is the setting "bEnableBoundingVolumeOcclusion:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d20[];
extern "C" void dtor_1417950b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bc10() throw(...) {
    AddSetting<IniSettings>(bEnableBoundingVolumeOcclusion_General_Setting);
    crt_atexit(dtor_1417950b0);
}
