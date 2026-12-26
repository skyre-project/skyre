// name: Setting_fMapLocalMousePanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc320 is the setting "fMapLocalMousePanSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc320[];

extern "C" void sub_1417abf80() {
    DestroySetting<IniSettings>(DAT_1420bc320);
}
