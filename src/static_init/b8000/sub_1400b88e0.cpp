// name: Setting_fInventory3DItemRotMouseSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae78 is the setting "fInventory3DItemRotMouseSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae78[];
extern "C" void dtor_1417a6cf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b88e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bae78);
    atexit(dtor_1417a6cf0);
}
