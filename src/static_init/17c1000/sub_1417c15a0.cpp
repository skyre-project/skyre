// name: Setting_fLightLODRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ad0 is the setting "fLightLODRange:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6ad0[];

extern "C" void sub_1417c15a0() {
    DestroySetting<IniSettings>(DAT_1420d6ad0);
}
