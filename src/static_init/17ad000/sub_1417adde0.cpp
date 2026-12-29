// name: Setting_iMaxAllocatedMemoryBytes_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcac8 is the setting "iMaxAllocatedMemoryBytes:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bcac8[];

extern "C" void sub_1417adde0() {
    DestroySetting<IniSettings>(iMaxAllocatedMemoryBytes_Papyrus_Setting);
}
