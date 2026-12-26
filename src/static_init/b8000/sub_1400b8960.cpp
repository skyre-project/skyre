// name: Setting_fInventory3DItemRotSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae60 is the setting "fInventory3DItemRotSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae60[];
extern "C" void dtor_1417a6d40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8960() throw(...) {
    AddSetting<IniSettings>(desc_1420bae60);
    atexit(dtor_1417a6d40);
}
