// name: Setting_iMinMemoryPageSize_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca98 is the setting "iMinMemoryPageSize:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bca98[];

extern "C" void sub_1417ade80() {
    DestroySetting<IniSettings>(iMinMemoryPageSize_Papyrus_Setting);
}
