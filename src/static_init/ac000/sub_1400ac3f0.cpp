// name: Setting_bEnableHavokHit_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8ba0 is the setting "bEnableHavokHit:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8ba0[];
extern "C" void dtor_1417a0480();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac3f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8ba0);
    atexit(dtor_1417a0480);
}
