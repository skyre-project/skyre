// name: Setting_bRunVTuneTest_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b70 is the setting "bRunVTuneTest:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b70[];

extern "C" void sub_141795380() {
    DestroySetting<IniSettings>(bRunVTuneTest_General_Setting);
}
