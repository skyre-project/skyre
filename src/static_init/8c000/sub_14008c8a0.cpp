// name: Setting_bUseWaterReflections_Water_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b37a0 is the setting "bUseWaterReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b37a0[];
extern "C" void dtor_14178f3f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c8a0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b37a0);
    atexit(dtor_14178f3f0);
}
