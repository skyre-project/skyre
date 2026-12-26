// name: Setting_uWaterAudioAmbientAttenuation_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3620 is the setting "uWaterAudioAmbientAttenuation:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3620[];
extern "C" void dtor_14178ed50();
extern "C" int atexit(void (*)());

extern "C" void sub_14008bf50() throw(...) {
    AddSetting<IniSettings>(desc_1420b3620);
    atexit(dtor_14178ed50);
}
