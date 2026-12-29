// name: Setting_fTweenCamRotAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba718 is the setting "fTweenCamRotAngle:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba718[];

extern "C" void sub_1417a45e0() {
    DestroySetting<IniSettings>(fTweenCamRotAngle_Camera_Setting);
}
