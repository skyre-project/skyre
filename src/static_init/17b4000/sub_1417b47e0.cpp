// name: Setting_fMaxFootCastMilliSec_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e58 is the setting "fMaxFootCastMilliSec:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1e58[];

extern "C" void sub_1417b47e0() {
    DestroySetting<IniSettings>(fMaxFootCastMilliSec_FootIK_Setting);
}
