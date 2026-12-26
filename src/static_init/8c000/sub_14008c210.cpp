// name: Setting_bForceLowDetailReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3848 is the setting "bForceLowDetailReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3848[];
extern "C" void dtor_14178ef40();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c210() throw(...) {
    AddSetting<IniSettings>(desc_1420b3848);
    atexit(dtor_14178ef40);
}
