// name: Setting_iMaxMemoryPageSize_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcab0 is the setting "iMaxMemoryPageSize:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bcab0[];
extern "C" void dtor_1417ade30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c4e10() throw(...) {
    AddSetting<IniSettings>(desc_1420bcab0);
    atexit(dtor_1417ade30);
}
