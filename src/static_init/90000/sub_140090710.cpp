// name: Setting_fAudioRumbleBigLerpMax_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d28 is the setting "fAudioRumbleBigLerpMax:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d28[];
extern "C" void dtor_141790480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090710() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d28);
    atexit(dtor_141790480);
}
