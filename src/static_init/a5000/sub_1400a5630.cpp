// name: Setting_fHorseControlsDampenTime_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7708 is the setting "fHorseControlsDampenTime:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7708[];
extern "C" void dtor_14179c110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5630() throw(...) {
    AddSetting<IniSettings>(fHorseControlsDampenTime_Controls_Setting);
    atexit(dtor_14179c110);
}
