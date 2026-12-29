// name: Setting_fMapWorldCursorMoveArea_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4e0 is the setting "fMapWorldCursorMoveArea:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc4e0[];

extern "C" void sub_1417ac5c0() {
    DestroySetting<IniSettings>(fMapWorldCursorMoveArea_MapMenu_Setting);
}
