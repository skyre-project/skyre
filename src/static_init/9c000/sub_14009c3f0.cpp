// name: Setting_bUseThreadedMorpher_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5be8 is the setting "bUseThreadedMorpher:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5be8[];
extern "C" void Setting_bUseThreadedMorpher_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c3f0() throw(...) {
    AddSetting<IniSettings>(bUseThreadedMorpher_General_Setting);
    crt_atexit(Setting_bUseThreadedMorpher_General_AtExit);
}
