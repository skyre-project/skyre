// name: Setting_fAudioRumbleBigDeadZone_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d40 is the setting "fAudioRumbleBigDeadZone:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d40[];
extern "C" void dtor_1417903e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090610() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d40);
    atexit(dtor_1417903e0);
}
