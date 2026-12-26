// name: Setting_fDOFCenterWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a28 is the setting "fDOFCenterWeight:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8a28[];

extern "C" void sub_1417c47f0() {
    DestroySetting<IniSettings>(DAT_1420d8a28);
}
