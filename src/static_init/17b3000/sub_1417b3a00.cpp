// name: Setting_iHWThread3_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1838 is the setting "iHWThread3:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1838[];

extern "C" void sub_1417b3a00() {
    DestroySetting<IniSettings>(iHWThread3_General_Setting);
}
