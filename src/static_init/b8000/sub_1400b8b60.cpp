// name: Setting_fInventory3DItemZoomSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bade8 is the setting "fInventory3DItemZoomSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bade8[];
extern "C" void dtor_1417a6e80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8b60() throw(...) {
    AddSetting<IniSettings>(desc_1420bade8);
    atexit(dtor_1417a6e80);
}
