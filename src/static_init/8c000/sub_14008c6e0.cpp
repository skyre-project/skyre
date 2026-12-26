// name: Setting_bUseWaterHDR_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3770 is the setting "bUseWaterHDR")
#include "types/SettingInit.h"
extern "C" char desc_1420b3770[];
extern "C" void dtor_14178f2b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c6e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3770);
    atexit(dtor_14178f2b0);
}
