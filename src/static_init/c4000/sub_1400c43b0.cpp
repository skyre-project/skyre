// name: Setting_bEnableLogging_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bca08 is the setting "bEnableLogging:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bca08[];
extern "C" void dtor_1417ad790();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c43b0() throw(...) {
    AddSetting<IniSettings>(desc_1420bca08);
    atexit(dtor_1417ad790);
}
