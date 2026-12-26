// name: Setting_bWorldMapNoSkyDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d91a8 is the setting "bWorldMapNoSkyDepthBlur:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420d91a8[];

extern "C" void sub_1417c69c0() {
    DestroySetting<IniSettings>(DAT_1420d91a8);
}
