// name: Setting_bDoTestHDR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a40 is the setting "bDoTestHDR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a40[];

extern "C" void sub_1417c12d0() {
    DestroySetting<IniSettings>(bDoTestHDR_Display_Setting);
}
