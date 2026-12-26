// name: Setting_bUseCubeMapReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b37d0 is the setting "bUseCubeMapReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b37d0[];
extern "C" void dtor_14178f170();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c520() throw(...) {
    AddSetting<IniSettings>(desc_1420b37d0);
    atexit(dtor_14178f170);
}
