// name: Setting_fCubeMapRefreshRate_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3860 is the setting "fCubeMapRefreshRate:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3860[];
extern "C" void dtor_14178f4e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008c9f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3860);
    atexit(dtor_14178f4e0);
}
