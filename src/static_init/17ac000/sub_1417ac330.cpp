// name: Setting_fMapLookMouseSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc430 is the setting "fMapLookMouseSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc430[];

extern "C" void sub_1417ac330() {
    DestroySetting<IniSettings>(fMapLookMouseSpeed_MapMenu_Setting);
}
