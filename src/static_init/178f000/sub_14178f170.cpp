// name: Setting_bUseCubeMapReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37d0 is the setting "bUseCubeMapReflections:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b37d0[];

extern "C" void sub_14178f170() {
    DestroySetting<IniSettings>(DAT_1420b37d0);
}
