// name: Setting_fNormalDoorFadeSecs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b0f0 is the setting "fNormalDoorFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0f0[];
extern "C" void Setting_fNormalDoorFadeSecs_General_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400182b0() throw(...) {
    AddSetting<IniSettings>(fNormalDoorFadeSecs_General_Setting);
    crt_atexit(Setting_fNormalDoorFadeSecs_General_AtExit);
}
