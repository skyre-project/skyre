// name: Setting_iHWThread2_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1820 is the setting "iHWThread2:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1820[];

extern "C" void sub_1417b39b0() {
    DestroySetting<IniSettings>(DAT_1420d1820);
}
