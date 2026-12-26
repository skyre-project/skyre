// name: Setting_fInventory3DItemZoomScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae48 is the setting "fInventory3DItemZoomScale:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae48[];
extern "C" void dtor_1417a6e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8ae0() throw(...) {
    AddSetting<IniSettings>(desc_1420bae48);
    atexit(dtor_1417a6e30);
}
