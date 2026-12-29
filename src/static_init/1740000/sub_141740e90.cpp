// name: Setting_bBackgroundLoadVMData_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078f20 is the setting "bBackgroundLoadVMData:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078f20[];

extern "C" void sub_141740e90() {
    DestroySetting<IniSettings>(bBackgroundLoadVMData_General_Setting);
}
