// name: Setting_iHWThread5_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1868 is the setting "iHWThread5:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1868[];

extern "C" void sub_1417b3aa0() {
    DestroySetting<IniSettings>(iHWThread5_General_Setting);
}
