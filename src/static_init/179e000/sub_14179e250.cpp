// name: Setting_bAlwaysRunByDefault_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83e0 is the setting "bAlwaysRunByDefault:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b83e0[];

extern "C" void sub_14179e250() {
    DestroySetting<IniPrefSettings>(bAlwaysRunByDefault_Controls_Setting);
}
