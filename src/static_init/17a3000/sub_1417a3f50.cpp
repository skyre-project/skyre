// name: Setting_fChaseCameraMaxAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6e8 is the setting "fChaseCameraMaxAngle:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba6e8[];

extern "C" void sub_1417a3f50() {
    DestroySetting<IniSettings>(DAT_1420ba6e8);
}
