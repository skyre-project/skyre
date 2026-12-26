// name: Setting_uMaxInteriorWaterReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3980 is the setting "uMaxInteriorWaterReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3980[];
extern "C" void dtor_14178f850();
extern "C" int atexit(void (*)());

extern "C" void sub_14008cf40() throw(...) {
    AddSetting<IniSettings>(desc_1420b3980);
    atexit(dtor_14178f850);
}
