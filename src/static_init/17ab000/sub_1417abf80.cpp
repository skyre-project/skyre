// name: Setting_fMapLocalMousePanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc320 is the setting "fMapLocalMousePanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc320[];

extern "C" void sub_1417abf80() {
    DestroySetting<IniSettings>(fMapLocalMousePanSpeed_MapMenu_Setting);
}
