// name: Setting_bEnableAudioCache_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c30 is the setting "bEnableAudioCache:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c30[];
extern "C" void dtor_141795010();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bb30() throw(...) {
    AddSetting<IniSettings>(bEnableAudioCache_Audio_Setting);
    crt_atexit(dtor_141795010);
}
