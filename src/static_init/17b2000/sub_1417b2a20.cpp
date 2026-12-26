// name: Setting_iAutoViewLowFrameRate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa20 is the setting "iAutoViewLowFrameRate:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cfa20[];

extern "C" void sub_1417b2a20() {
    DestroySetting<IniSettings>(DAT_1420cfa20);
}
