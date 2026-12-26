// name: Setting_fWorldMapMaximumDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc630 is the setting "fWorldMapMaximumDepthBlur:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc630[];

extern "C" void sub_1417aca10() {
    DestroySetting<IniSettings>(DAT_1420bc630);
}
