// name: Setting_iMaxAllocatedMemoryBytes_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcac8 is the setting "iMaxAllocatedMemoryBytes:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bcac8[];
extern "C" void dtor_1417adde0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c4da0() throw(...) {
    AddSetting<IniSettings>(desc_1420bcac8);
    atexit(dtor_1417adde0);
}
