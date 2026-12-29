// name: Setting_bPlayHitLocationIdles_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69e0 is the setting "bPlayHitLocationIdles:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69e0[];
extern "C" void dtor_141798600();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1350() throw(...) {
    AddSetting<IniSettings>(bPlayHitLocationIdles_Combat_Setting);
    atexit(dtor_141798600);
}
