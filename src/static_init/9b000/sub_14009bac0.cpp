// name: Setting_bEnableAudio_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c18 is the setting "bEnableAudio:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5c18[];
extern "C" void dtor_141794fc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bac0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5c18);
    crt_atexit(dtor_141794fc0);
}
