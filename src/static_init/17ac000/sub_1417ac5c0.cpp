// name: Setting_fMapWorldCursorMoveArea_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4e0 is the setting "fMapWorldCursorMoveArea:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc4e0[];

extern "C" void sub_1417ac5c0() {
    DestroySetting<IniSettings>(DAT_1420bc4e0);
}
