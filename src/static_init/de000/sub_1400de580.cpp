// name: Setting_bUseSpeedSampler_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5ca0 is the setting "bUseSpeedSampler:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5ca0[];
extern "C" void Setting_bUseSpeedSampler_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400de580() throw(...) {
    AddSetting<IniSettings>(bUseSpeedSampler_Animation_Setting);
    crt_atexit(Setting_bUseSpeedSampler_Animation_AtExit);
}
