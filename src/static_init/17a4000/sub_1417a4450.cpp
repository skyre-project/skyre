// name: Setting_fThumbstickZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba598 is the setting "fThumbstickZoomSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba598[];

extern "C" void sub_1417a4450() {
    DestroySetting<IniSettings>(fThumbstickZoomSpeed_Camera_Setting);
}
