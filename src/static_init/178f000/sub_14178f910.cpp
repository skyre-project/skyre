// name: Setting_sSurfaceTexture_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a28 is the setting "sSurfaceTexture:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3a28[];

extern "C" void sub_14178f910() {
    DestroySetting<IniSettings>(DAT_1420b3a28);
}
