// name: Setting_uWaterAudioAxisSamplePoints_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3608 is the setting "uWaterAudioAxisSamplePoints:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3608[];
extern "C" void dtor_14178eda0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008bfc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3608);
    atexit(dtor_14178eda0);
}
