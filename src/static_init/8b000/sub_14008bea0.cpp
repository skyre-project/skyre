// name: Setting_fWaterAudioFadeOutSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b35d8 is the setting "fWaterAudioFadeOutSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b35d8[];
extern "C" void dtor_14178ecd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008bea0() throw(...) {
    AddSetting<IniSettings>(desc_1420b35d8);
    atexit(dtor_14178ecd0);
}
