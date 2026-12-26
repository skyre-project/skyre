// name: Setting_iHWThread4_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1850 is the setting "iHWThread4:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1850[];

extern "C" void sub_1417b3a50() {
    DestroySetting<IniSettings>(DAT_1420d1850);
}
