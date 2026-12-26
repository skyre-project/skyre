// name: Setting_bShowCheckMemoryOutput_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6398 is the setting "bShowCheckMemoryOutput:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6398[];

extern "C" void sub_141797520() {
    DestroySetting<IniSettings>(DAT_1420b6398);
}
