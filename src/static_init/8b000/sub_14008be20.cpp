// name: Setting_fWaterAudioFadeInSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b35c0 is the setting "fWaterAudioFadeInSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b35c0[];
extern "C" void dtor_14178ec80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008be20() throw(...) {
    AddSetting<IniSettings>(desc_1420b35c0);
    atexit(dtor_14178ec80);
}
