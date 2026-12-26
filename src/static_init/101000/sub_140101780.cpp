// name: Setting_bForceLowDetailWater_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d80 is the setting "bForceLowDetailWater:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420d6d80[];
extern "C" void dtor_1417c20e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140101780() throw(...) {
    AddSetting<IniSettings>(desc_1420d6d80);
    crt_atexit(dtor_1417c20e0);
}
