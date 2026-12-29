// name: Setting_fMapLocalCursorPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4f8 is the setting "fMapLocalCursorPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc4f8[];

extern "C" void sub_1417ac4d0() {
    DestroySetting<IniSettings>(fMapLocalCursorPanSpeed_MapMenu_Setting);
}
