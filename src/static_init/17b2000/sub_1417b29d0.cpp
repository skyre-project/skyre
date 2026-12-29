// name: Setting_iAutoViewHiFrameRate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa38 is the setting "iAutoViewHiFrameRate:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa38[];

extern "C" void sub_1417b29d0() {
    DestroySetting<IniSettings>(iAutoViewHiFrameRate_Display_Setting);
}
