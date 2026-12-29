// name: Setting_fWorldMapMaximumDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc630 is the setting "fWorldMapMaximumDepthBlur:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc630[];

extern "C" void sub_1417aca10() {
    DestroySetting<IniSettings>(fWorldMapMaximumDepthBlur_MapMenu_Setting);
}
