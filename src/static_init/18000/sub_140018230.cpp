// name: Setting_fAutoDoorFadeSecs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b0c0 is the setting "fAutoDoorFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0c0[];
extern "C" void Setting_fAutoDoorFadeSecs_General_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018230() throw(...) {
    AddSetting<IniSettings>(fAutoDoorFadeSecs_General_Setting);
    crt_atexit(Setting_fAutoDoorFadeSecs_General_AtExit);
}
