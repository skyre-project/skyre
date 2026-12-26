// name: Setting_bShouldProcessRequests_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5cf0 is the setting "bShouldProcessRequests:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5cf0[];
extern "C" void Setting_bShouldProcessRequests_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400de800() throw(...) {
    AddSetting<IniSettings>(DAT_1420c5cf0);
    crt_atexit(Setting_bShouldProcessRequests_Animation_AtExit);
}
