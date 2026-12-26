// name: Setting_sSurfaceTexture_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3a28 is the setting "sSurfaceTexture:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3a28[];
extern "C" void dtor_14178f910();
extern "C" int atexit(void (*)());

extern "C" void sub_14008d0c0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3a28);
    atexit(dtor_14178f910);
}
