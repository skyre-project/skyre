// name: Setting_fMouseWheelZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5c8 is the setting "fMouseWheelZoomSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba5c8[];

extern "C" void sub_1417a41d0() {
    DestroySetting<IniSettings>(fMouseWheelZoomSpeed_Camera_Setting);
}
