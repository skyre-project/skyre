// name: Setting_fDynamicDOFNearRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f48 is the setting "fDynamicDOFNearRange:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8f48[];

extern "C" void sub_1417c5f70() {
    DestroySetting<IniSettings>(DAT_1420d8f48);
}
