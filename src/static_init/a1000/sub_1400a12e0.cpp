// name: Setting_bHumanoidFootIKEnable_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6bc0 is the setting "bHumanoidFootIKEnable:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6bc0[];
extern "C" void dtor_1417985b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a12e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6bc0);
    atexit(dtor_1417985b0);
}
