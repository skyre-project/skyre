// name: Setting_bAlwaysRunByDefault_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83e0 is the setting "bAlwaysRunByDefault:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b83e0[];

extern "C" void sub_14179e250() {
    DestroySetting<IniPrefSettings>(DAT_1420b83e0);
}
