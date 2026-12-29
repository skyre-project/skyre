// name: Setting_iDebugTextLeftRightOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3098 is the setting "iDebugTextLeftRightOffset:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3098[];

extern "C" void sub_1417b5840() {
    DestroySetting<IniSettings>(iDebugTextLeftRightOffset_Display_Setting);
}
