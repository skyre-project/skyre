// name: Setting_bUseWaterReflectionBlur_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b37b8 is the setting "bUseWaterReflectionBlur:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b37b8[];
extern "C" void dtor_14178f3a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c830() throw(...) {
    AddSetting<IniSettings>(desc_1420b37b8);
    atexit(dtor_14178f3a0);
}
