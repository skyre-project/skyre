// name: Setting_uWaterAudioSamplePointsToUse_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b35f0 is the setting "uWaterAudioSamplePointsToUse:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b35f0[];
extern "C" void dtor_14178edf0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c030() throw(...) {
    AddSetting<IniSettings>(desc_1420b35f0);
    atexit(dtor_14178edf0);
}
