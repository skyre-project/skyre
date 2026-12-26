// name: Setting_fMapLookMouseSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc430 is the setting "fMapLookMouseSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc430[];

extern "C" void sub_1417ac330() {
    DestroySetting<IniSettings>(DAT_1420bc430);
}
