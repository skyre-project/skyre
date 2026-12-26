// name: Setting_uiCellFrameCaptureMinTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077bc8 is the setting "uiCellFrameCaptureMinTime:General")
#include "types/SettingInit.h"
extern "C" char DAT_142077bc8[];

extern "C" void sub_141740070() {
    DestroySetting<IniSettings>(DAT_142077bc8);
}
