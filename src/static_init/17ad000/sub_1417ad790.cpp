// name: Setting_bEnableLogging_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca08 is the setting "bEnableLogging:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bca08[];

extern "C" void sub_1417ad790() {
    DestroySetting<IniSettings>(DAT_1420bca08);
}
