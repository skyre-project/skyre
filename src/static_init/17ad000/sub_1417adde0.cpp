// name: Setting_iMaxAllocatedMemoryBytes_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcac8 is the setting "iMaxAllocatedMemoryBytes:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcac8[];

extern "C" void sub_1417adde0() {
    DestroySetting<IniSettings>(DAT_1420bcac8);
}
