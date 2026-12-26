// name: Setting_fTweenCamRotClosingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba748 is the setting "fTweenCamRotClosingSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba748[];

extern "C" void sub_1417a4630() {
    DestroySetting<IniSettings>(DAT_1420ba748);
}
