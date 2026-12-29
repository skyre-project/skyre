// name: Setting_fTweenCamRotClosingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba748 is the setting "fTweenCamRotClosingSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba748[];

extern "C" void sub_1417a4630() {
    DestroySetting<IniSettings>(fTweenCamRotClosingSpeed_Camera_Setting);
}
