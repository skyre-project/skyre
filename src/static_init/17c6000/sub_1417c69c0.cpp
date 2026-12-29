// name: Setting_bWorldMapNoSkyDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d91a8 is the setting "bWorldMapNoSkyDepthBlur:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d91a8[];

extern "C" void sub_1417c69c0() {
    DestroySetting<IniSettings>(bWorldMapNoSkyDepthBlur_MapMenu_Setting);
}
