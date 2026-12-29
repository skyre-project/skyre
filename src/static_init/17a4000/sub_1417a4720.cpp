// name: Setting_fTweenCamZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba778 is the setting "fTweenCamZoomSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba778[];

extern "C" void sub_1417a4720() {
    DestroySetting<IniSettings>(fTweenCamZoomSpeed_Camera_Setting);
}
