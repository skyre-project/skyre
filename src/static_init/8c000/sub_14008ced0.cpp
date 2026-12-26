// name: Setting_uMaxExteriorWaterReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3968 is the setting "uMaxExteriorWaterReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3968[];
extern "C" void dtor_14178f800();
extern "C" int atexit(void (*)());

extern "C" void sub_14008ced0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3968);
    atexit(dtor_14178f800);
}
