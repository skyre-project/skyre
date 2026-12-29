// name: Setting_fMapLocalMouseZoomSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2f0 is the setting "fMapLocalMouseZoomSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc2f0[];

extern "C" void sub_1417abfd0() {
    DestroySetting<IniSettings>(fMapLocalMouseZoomSpeed_MapMenu_Setting);
}
