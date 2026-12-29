// name: Setting_bPreCullActors_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5df8 is the setting "bPreCullActors:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5df8[];
extern "C" void Setting_bPreCullActors_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bf20() throw(...) {
    AddSetting<IniSettings>(bPreCullActors_General_Setting);
    crt_atexit(Setting_bPreCullActors_General_AtExit);
}
