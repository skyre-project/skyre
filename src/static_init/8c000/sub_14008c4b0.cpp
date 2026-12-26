// name: Setting_bUseBulletWaterDisplacements_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b39e0 is the setting "bUseBulletWaterDisplacements:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b39e0[];
extern "C" void dtor_14178f120();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c4b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b39e0);
    atexit(dtor_14178f120);
}
