// name: Setting_iHWThread6_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1880 is the setting "iHWThread6:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1880[];

extern "C" void sub_1417b3af0() {
    DestroySetting<IniSettings>(DAT_1420d1880);
}
