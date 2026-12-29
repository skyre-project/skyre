// name: Setting_bDOFApplyCenterWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a10 is the setting "bDOFApplyCenterWeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a10[];

extern "C" void sub_1417c4520() {
    DestroySetting<IniSettings>(bDOFApplyCenterWeight_Display_Setting);
}
