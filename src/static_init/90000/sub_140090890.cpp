// name: Setting_fAudioRumbleSmallDeadZone_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3cf8 is the setting "fAudioRumbleSmallDeadZone:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3cf8[];
extern "C" void dtor_141790570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090890() throw(...) {
    AddSetting<IniSettings>(desc_1420b3cf8);
    atexit(dtor_141790570);
}
