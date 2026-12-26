// name: Setting_fAudioRumbleBigLerpMin_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d10 is the setting "fAudioRumbleBigLerpMin:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d10[];
extern "C" void dtor_1417904d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090790() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d10);
    atexit(dtor_1417904d0);
}
