// name: Setting_iHWThread1_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1808 is the setting "iHWThread1:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1808[];

extern "C" void sub_1417b3960() {
    DestroySetting<IniSettings>(DAT_1420d1808);
}
