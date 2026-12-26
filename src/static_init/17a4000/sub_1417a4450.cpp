// name: Setting_fThumbstickZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba598 is the setting "fThumbstickZoomSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba598[];

extern "C" void sub_1417a4450() {
    DestroySetting<IniSettings>(DAT_1420ba598);
}
