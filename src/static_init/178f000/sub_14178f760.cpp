// name: Setting_uSurfaceFPS_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a10 is the setting "uSurfaceFPS:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3a10[];

extern "C" void sub_14178f760() {
    DestroySetting<IniSettings>(uSurfaceFPS_Water_Setting);
}
