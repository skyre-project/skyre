// name: Setting_bEnableTrace_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcbc0 is the setting "bEnableTrace:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bcbc0[];

extern "C" void sub_1417aeca0() {
    DestroySetting<IniSettings>(bEnableTrace_Papyrus_Setting);
}
