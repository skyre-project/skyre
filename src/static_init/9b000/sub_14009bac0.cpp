// name: Setting_bEnableAudio_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c18 is the setting "bEnableAudio:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c18[];
extern "C" void dtor_141794fc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bac0() throw(...) {
    AddSetting<IniSettings>(bEnableAudio_Audio_Setting);
    crt_atexit(dtor_141794fc0);
}
