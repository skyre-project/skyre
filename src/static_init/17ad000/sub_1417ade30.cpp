// name: Setting_iMaxMemoryPageSize_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcab0 is the setting "iMaxMemoryPageSize:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bcab0[];

extern "C" void sub_1417ade30() {
    DestroySetting<IniSettings>(iMaxMemoryPageSize_Papyrus_Setting);
}
