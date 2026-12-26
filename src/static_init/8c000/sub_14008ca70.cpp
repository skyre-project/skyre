// name: Setting_fExteriorWaterReflectionThreshold_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3998 is the setting "fExteriorWaterReflectionThreshold:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3998[];
extern "C" void dtor_14178f530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008ca70() throw(...) {
    AddSetting<IniSettings>(desc_1420b3998);
    atexit(dtor_14178f530);
}
