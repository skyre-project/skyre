// name: Setting_fItemLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc860 is the setting "fItemLODMin:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc860[];

extern "C" void sub_1417ad3e0() {
    DestroySetting<IniSettings>(DAT_1420bc860);
}
