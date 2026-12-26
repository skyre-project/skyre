// name: Setting_fInventory3DItemZoomZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bae30 is the setting "fInventory3DItemZoomZ:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bae30[];
extern "C" void dtor_1417a6f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8ce0() throw(...) {
    AddSetting<IniSettings>(desc_1420bae30);
    atexit(dtor_1417a6f70);
}
