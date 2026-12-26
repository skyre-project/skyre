// name: Setting_fPlayerThirdPersonDampenTime_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b74b8 is the setting "fPlayerThirdPersonDampenTime:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b74b8[];
extern "C" void dtor_14179c5c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5db0() throw(...) {
    AddSetting<IniSettings>(desc_1420b74b8);
    atexit(dtor_14179c5c0);
}
