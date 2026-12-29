// name: Setting_iHWThread6_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1880 is the setting "iHWThread6:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1880[];

extern "C" void sub_1417b3af0() {
    DestroySetting<IniSettings>(iHWThread6_General_Setting);
}
