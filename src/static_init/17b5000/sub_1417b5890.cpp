// name: Setting_iDebugTextTopBottomOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3080 is the setting "iDebugTextTopBottomOffset:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3080[];

extern "C" void sub_1417b5890() {
    DestroySetting<IniSettings>(iDebugTextTopBottomOffset_Display_Setting);
}
