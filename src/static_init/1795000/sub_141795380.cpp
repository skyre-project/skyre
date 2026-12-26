// name: Setting_bRunVTuneTest_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b70 is the setting "bRunVTuneTest:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5b70[];

extern "C" void sub_141795380() {
    DestroySetting<IniSettings>(DAT_1420b5b70);
}
