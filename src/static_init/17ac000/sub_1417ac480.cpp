// name: Setting_fGamepadCursorSensitivity_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4c8 is the setting "fGamepadCursorSensitivity:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc4c8[];

extern "C" void sub_1417ac480() {
    DestroySetting<IniSettings>(DAT_1420bc4c8);
}
