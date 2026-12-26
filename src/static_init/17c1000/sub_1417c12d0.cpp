// name: Setting_bDoTestHDR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a40 is the setting "bDoTestHDR:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6a40[];

extern "C" void sub_1417c12d0() {
    DestroySetting<IniSettings>(DAT_1420d6a40);
}
