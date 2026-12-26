// name: Setting_fWorldMapNearDepthBlurScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc660 is the setting "fWorldMapNearDepthBlurScale:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc660[];

extern "C" void sub_1417aca60() {
    DestroySetting<IniSettings>(DAT_1420bc660);
}
