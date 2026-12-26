// name: Setting_bPlayHitLocationIdles_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69e0 is the setting "bPlayHitLocationIdles:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69e0[];
extern "C" void dtor_141798600();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1350() throw(...) {
    AddSetting<IniSettings>(DAT_1420b69e0);
    atexit(dtor_141798600);
}
