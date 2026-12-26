// name: Setting_fInventory3DItemPosYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bada0 is the setting "fInventory3DItemPosYWide:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bada0[];
extern "C" void dtor_1417a6c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b8760() throw(...) {
    AddSetting<IniSettings>(desc_1420bada0);
    atexit(dtor_1417a6c00);
}
