// name: Setting_iMinMemoryPageSize_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bca98 is the setting "iMinMemoryPageSize:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bca98[];
extern "C" void dtor_1417ade80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c4e80() throw(...) {
    AddSetting<IniSettings>(desc_1420bca98);
    atexit(dtor_1417ade80);
}
