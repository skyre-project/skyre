// name: Setting_bJoblistActiveWait_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ceaa8 is the setting "bJoblistActiveWait:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ceaa8[];

extern "C" void sub_1417b1a80() {
    DestroySetting<IniSettings>(bJoblistActiveWait_General_Setting);
}
