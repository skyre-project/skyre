// name: Setting_fWorldMapDepthBlurScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc648 is the setting "fWorldMapDepthBlurScale:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc648[];

extern "C" void sub_1417ac970() {
    DestroySetting<IniSettings>(DAT_1420bc648);
}
