// name: Setting_sStartingCellX_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b28 is the setting "sStartingCellX:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b28[];

extern "C" void sub_1417969c0() {
    DestroySetting<IniSettings>(sStartingCellX_General_Setting);
}
