// name: Setting_fMapZoomMouseSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc460 is the setting "fMapZoomMouseSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc460[];

extern "C" void sub_1417ac3d0() {
    DestroySetting<IniSettings>(fMapZoomMouseSpeed_MapMenu_Setting);
}
