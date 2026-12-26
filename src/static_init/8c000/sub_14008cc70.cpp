// name: Setting_fWadingWaterQuadSize_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3920 is the setting "fWadingWaterQuadSize:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3920[];
extern "C" void dtor_14178f670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008cc70() throw(...) {
    AddSetting<IniSettings>(desc_1420b3920);
    atexit(dtor_14178f670);
}
