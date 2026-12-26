// name: Setting_bAutoWaterSilhouetteReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3818 is the setting "bAutoWaterSilhouetteReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3818[];
extern "C" void dtor_14178eea0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c130() throw(...) {
    AddSetting<IniSettings>(desc_1420b3818);
    atexit(dtor_14178eea0);
}
