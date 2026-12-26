// name: Setting_iAutoViewHiFrameRate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa38 is the setting "iAutoViewHiFrameRate:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cfa38[];

extern "C" void sub_1417b29d0() {
    DestroySetting<IniSettings>(DAT_1420cfa38);
}
