// name: Setting_fInventory3DItemZoomY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae18 is the setting "fInventory3DItemZoomY:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae18[];
extern "C" void dtor_1417a6f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8c60() throw(...) {
    AddSetting<IniSettings>(desc_1420bae18);
    atexit(dtor_1417a6f20);
}
