// name: Setting_fMouseWheelZoomMinDelta_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5e0 is the setting "fMouseWheelZoomMinDelta:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba5e0[];

extern "C" void sub_1417a4180() {
    DestroySetting<IniSettings>(fMouseWheelZoomMinDelta_Camera_Setting);
}
