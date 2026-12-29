// name: Setting_iDebugTextSubPage_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60b0 is the setting "iDebugTextSubPage:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b60b0[];

extern "C" void sub_141795d60() {
    DestroySetting<IniSettings>(iDebugTextSubPage_Display_Setting);
}
