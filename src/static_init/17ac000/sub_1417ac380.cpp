// name: Setting_fMapMoveKeyboardSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc478 is the setting "fMapMoveKeyboardSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc478[];

extern "C" void sub_1417ac380() {
    DestroySetting<IniSettings>(fMapMoveKeyboardSpeed_MapMenu_Setting);
}
