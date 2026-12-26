// name: Setting_fAudioRumbleSmallLerpMax_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3ce0 is the setting "fAudioRumbleSmallLerpMax:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3ce0[];
extern "C" void dtor_141790610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090990() throw(...) {
    AddSetting<IniSettings>(desc_1420b3ce0);
    atexit(dtor_141790610);
}
