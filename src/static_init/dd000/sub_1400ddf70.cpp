// name: Setting_bFootIK_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5af8 is the setting "bFootIK:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5af8[];
extern "C" void Setting_bFootIK_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ddf70() throw(...) {
    AddSetting<IniSettings>(bFootIK_Animation_Setting);
    crt_atexit(Setting_bFootIK_Animation_AtExit);
}
