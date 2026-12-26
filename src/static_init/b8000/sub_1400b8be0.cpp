// name: Setting_fInventory3DItemZoomX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae00 is the setting "fInventory3DItemZoomX:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae00[];
extern "C" void dtor_1417a6ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8be0() throw(...) {
    AddSetting<IniSettings>(desc_1420bae00);
    atexit(dtor_1417a6ed0);
}
