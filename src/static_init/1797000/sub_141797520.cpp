// name: Setting_bShowCheckMemoryOutput_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6398 is the setting "bShowCheckMemoryOutput:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6398[];

extern "C" void sub_141797520() {
    DestroySetting<IniSettings>(bShowCheckMemoryOutput_General_Setting);
}
