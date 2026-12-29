// name: Setting_bUseThreadedTempEffects_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5bb8 is the setting "bUseThreadedTempEffects:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5bb8[];
extern "C" void Setting_bUseThreadedTempEffects_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c4d0() throw(...) {
    AddSetting<IniSettings>(bUseThreadedTempEffects_General_Setting);
    crt_atexit(Setting_bUseThreadedTempEffects_General_AtExit);
}
