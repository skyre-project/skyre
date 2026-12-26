// name: Setting_fAudioRumbleBigExponent_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3cb0 is the setting "fAudioRumbleBigExponent:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3cb0[];
extern "C" void dtor_141790430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090690() throw(...) {
    AddSetting<IniSettings>(desc_1420b3cb0);
    atexit(dtor_141790430);
}
