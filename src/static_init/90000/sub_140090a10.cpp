// name: Setting_fAudioRumbleSmallLerpMin_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3cc8 is the setting "fAudioRumbleSmallLerpMin:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3cc8[];
extern "C" void dtor_141790660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090a10() throw(...) {
    AddSetting<IniSettings>(desc_1420b3cc8);
    atexit(dtor_141790660);
}
