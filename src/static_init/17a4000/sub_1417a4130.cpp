// name: Setting_fMouseWheelZoomIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5b0 is the setting "fMouseWheelZoomIncrement:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba5b0[];

extern "C" void sub_1417a4130() {
    DestroySetting<IniSettings>(DAT_1420ba5b0);
}
