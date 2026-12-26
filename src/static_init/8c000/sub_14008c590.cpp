// name: Setting_bUseWater_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3728 is the setting "bUseWater:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3728[];
extern "C" void dtor_14178f1c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c590() throw(...) {
    AddSetting<IniSettings>(desc_1420b3728);
    atexit(dtor_14178f1c0);
}
