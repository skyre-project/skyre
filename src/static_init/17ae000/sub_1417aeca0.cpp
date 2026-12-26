// name: Setting_bEnableTrace_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcbc0 is the setting "bEnableTrace:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcbc0[];

extern "C" void sub_1417aeca0() {
    DestroySetting<IniSettings>(DAT_1420bcbc0);
}
