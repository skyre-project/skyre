// name: Setting_bUseMultibounds_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba68 is the setting "bUseMultibounds:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba68[];
extern "C" void Setting_bUseMultibounds_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001aa70() throw(...) {
    AddSetting<IniSettings>(bUseMultibounds_General_Setting);
    crt_atexit(Setting_bUseMultibounds_General_AtExit);
}
