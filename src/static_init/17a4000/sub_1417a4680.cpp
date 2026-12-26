// name: Setting_fTweenCamRotSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba730 is the setting "fTweenCamRotSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba730[];

extern "C" void sub_1417a4680() {
    DestroySetting<IniSettings>(DAT_1420ba730);
}
