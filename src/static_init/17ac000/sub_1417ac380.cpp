// name: Setting_fMapMoveKeyboardSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc478 is the setting "fMapMoveKeyboardSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc478[];

extern "C" void sub_1417ac380() {
    DestroySetting<IniSettings>(DAT_1420bc478);
}
