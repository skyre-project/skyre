// name: Setting_fTweenCamZoomFOVMod_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba760 is the setting "fTweenCamZoomFOVMod:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba760[];

extern "C" void sub_1417a46d0() {
    DestroySetting<IniSettings>(DAT_1420ba760);
}
