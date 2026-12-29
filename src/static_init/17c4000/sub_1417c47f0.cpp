// name: Setting_fDOFCenterWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a28 is the setting "fDOFCenterWeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a28[];

extern "C" void sub_1417c47f0() {
    DestroySetting<IniSettings>(fDOFCenterWeight_Display_Setting);
}
