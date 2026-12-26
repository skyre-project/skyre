// name: Setting_fAudioRumbleSmallExponent_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3c98 is the setting "fAudioRumbleSmallExponent:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3c98[];
extern "C" void dtor_1417905c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090910() throw(...) {
    AddSetting<IniSettings>(desc_1420b3c98);
    atexit(dtor_1417905c0);
}
