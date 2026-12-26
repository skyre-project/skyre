// name: Setting_fCubeMapRefreshRate_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3860 is the setting "fCubeMapRefreshRate:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3860[];

extern "C" void sub_14178f4e0() {
    DestroySetting<IniSettings>(DAT_1420b3860);
}
