// name: Setting_uIBLFBlurRadiusX_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85c8 is the setting "uIBLFBlurRadiusX:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85c8[];

extern "C" void sub_1417c40c0() {
    DestroySetting<IniSettings>(uIBLFBlurRadiusX_Display_Setting);
}
