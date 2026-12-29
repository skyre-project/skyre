// name: Setting_uiCellFrameCaptureMinTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077bc8 is the setting "uiCellFrameCaptureMinTime:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077bc8[];

extern "C" void sub_141740070() {
    DestroySetting<IniSettings>(uiCellFrameCaptureMinTime_General_Setting);
}
