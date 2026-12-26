// name: Setting_fMapWorldMinPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc388 is the setting "fMapWorldMinPanSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc388[];

extern "C" void sub_1417ac190() {
    DestroySetting<IniSettings>(DAT_1420bc388);
}
