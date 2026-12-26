// name: Setting_fMinSoundVel_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e2b8 is the setting "fMinSoundVel:Audio")
#include "types/SettingInit.h"
extern "C" char g_14209e2b8[];
extern "C" void dtor_14174daf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023210() throw(...) {
    AddSetting<IniSettings>(g_14209e2b8);
    atexit(dtor_14174daf0);
}
